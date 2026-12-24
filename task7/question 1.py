import cv2
import numpy as np
img = cv2.imread('sp and clubs/rnc/task 7/logo.png', -1)
print(img.shape)
img = cv2.resize(img,(0,0),fx = 1.5,fy = 1.5)
img = cv2.rotate(img,cv2.ROTATE_90_COUNTERCLOCKWISE)
copy = img[100:400,100:300]
img[0:300,220:420] = copy
img = cv2.rectangle(img,(220,0),(419,299),(0,255,255),5)
img = cv2.line(img,(420,350),(520,500),(255,0,0),5)
img = cv2.circle(img,(200,450),100,(0,255,255),3)
font = cv2.FONT_HERSHEY_COMPLEX
img = cv2.putText(img,'Hitendra',(200,600),font, 2,(0,255,0),3,cv2.LINE_AA)
cv2.imwrite('edited_image.png', img)
cv2.imshow('Image', img)
cv2.waitKey(0)
cv2.destroyAllWindows()