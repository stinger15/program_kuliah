from unicodedata import is_normalized
import cv2 as cv
import pandas as pd
import numpy as np
import warnings

from imutils import paths
from matplotlib import pyplot as plt
from skimage.morphology import disk

#otsu method
#def otsu(image):
    #bins_num = 256 #jumlah bin
    #hist, bin_edges = np.histogram(image,bins=bins_num) #input histogram
    ##kalkulasi center
    #bin_mids = (bin_edges[:-1]+bin_edges[1:])/2
    #iterasi 
    #w1 = np.cumsum(hist)
    #w2 = np.cumsum(hist[::-1])[::1]
    #mean
    #mean1 = np.cumsum(hist+bin_mids)/w1
    #mean2 = (np.cumsum((hist*bin_mids)[::1])/w2[::1])[::-1]
    #variansi = w1[:-1]*w2[1:]*(mean1[:1]-mean2[1:])**2
    #max
    #index_max = np.argmax(variansi)
    #otsu_thresholding = bin_mids[:-1][index_max]
    #return otsu_thresholding

image = cv.imread("C:/Users/ferdi/Documents/tugas viskom/00 data/01_data.tif")
grn_channel = image[:,:,1]
image1 = cv.getStructuringElement(cv.MORPH_RECT, (8,8))
opening = cv.morphologyEx(grn_channel,cv.MORPH_DILATE, image1)

kernel = np.ones((50,50),np.float32)/(50*50)
kernel1 = np.ones((3,3),np.float32)/(3*3)

vessel = cv.filter2D(opening,-1,kernel1)
shade = (opening - vessel)
i_Y = cv.GaussianBlur(shade,(3,3),cv.BORDER_DEFAULT)
i_B = cv.filter2D(opening,-1,kernel)
i_D = i_Y - i_B
eq = cv.equalizeHist(i_D)
g = i_Y + 128 - eq.max()

opening1 = cv.morphologyEx(~g,cv.MORPH_OPEN,disk(3),iterations=1)
I_v = ~g - opening1
final = cv.GaussianBlur(I_v,(3,3),cv.BORDER_DEFAULT)

otsu_threshold, image_result = cv.threshold(final, 0, 255, cv.THRESH_OTSU,)

#ret, image_result = cv.threshold(final,thresh, 255, cv.THRESH_BINARY)
print("Obtained threshold: ", otsu_threshold)
#print("Otsu Threshold Lib: ", otsu_threshold)'

cv.imshow("final",image_result)
cv.waitKey(0)