import cv2 as cv
import imutils as im

image = cv.imread("C:/Users/ferdi/Downloads/Tugas_akhir5.jpg")
image = im.resize(image, width= 700)
gray = cv.cvtColor(image, cv.COLOR_BGR2GRAY)
blur = cv.GaussianBlur(image, (5, 5), 0.5)
edgeDet = cv.Canny(blur, 170, 200)
(cnts, _) = cv.findContours(edgeDet.copy(), cv.RETR_LIST, cv.CHAIN_APPROX_SIMPLE)
cnts = sorted(cnts, key = cv.contourArea, reverse = True)[:30]
NumberPlateCnt = None

count = 0
for c in cnts:
        peri = cv.arcLength(c, True)
        approx = cv.approxPolyDP(c, 0.02 * peri, True)
        if len(approx) == 4:
            NumberPlateCnt = approx
            break

cv.drawContours(image, [NumberPlateCnt], -1, (0,255,0), 3)

cv.imshow("Plat Nomer Yang Terdeteksi", image)
cv.waitKey(0)
cv.destroyAllWindows()

