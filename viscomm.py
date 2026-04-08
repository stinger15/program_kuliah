from turtle import shape
import cv2 as cv
import numpy as np
import matplotlib.pyplot as plt
from matplotlib import _cm
from matplotlib.colors import ListedColormap,LinearSegmentedColormap
import matplotlib.image as mpimg
import matplotlib.colors as colors

f_NIR = cv.imread("D:/FERDIAN NICHOLAS (1)/folder tugas/Vegetation/DJI_0045.tif")
print(f_NIR)
f_R = cv.imread("D:/FERDIAN NICHOLAS (1)/folder tugas/Vegetation/DJI_0043.tif")
print(f_R)
f_diff = f_NIR-f_R
f_NDVI = ((f_diff)/(f_NIR + f_R))
f_map = (255/2)*(f_NDVI + np.ones((f_NDVI.shape)))
f_NDVI8bit = f_map.astype(np.uint8)
f_color = cv.applyColorMap(f_NDVI8bit, cv.COLORMAP_TURBO)
print(f_NDVI)
cv.imshow('color',f_NIR)
cv.waitKey()
cv.destroyAllWindows()