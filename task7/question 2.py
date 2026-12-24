import cv2
import numpy as np
cap = cv2.VideoCapture(1)
while True:
    ret, frame = cap.read()
    image = np.zeros(frame.shape, np.uint8)
    width = int(cap.get(3))
    height = int(cap.get(4))
    w = width // 2
    h = height // 2
    small_frame = cv2.resize(frame, (w, h))
    
    image[0:h, 0:w] = small_frame
    image[0:h, w:2*w] = cv2.rotate(small_frame, cv2.ROTATE_180)
    hsv = cv2.cvtColor(small_frame, cv2.COLOR_BGR2HSV)

    lower_blue = np.array([80,50,50])
    upper_blue = np.array([130, 255, 255])
    maskb = cv2.inRange(hsv, lower_blue, upper_blue)
    blue = cv2.bitwise_and(small_frame, small_frame, mask=maskb)
    image[h:2*h, 0:w] = blue

    lower_green = np.array([35, 40, 40])
    upper_green = np.array([85, 255, 255])
    maskg = cv2.inRange(hsv, lower_green, upper_green)
    green = cv2.bitwise_and(small_frame, small_frame, mask=maskg)
    image[h:2*h, w:2*w] = green

    font = cv2.FONT_HERSHEY_COMPLEX
    cv2.putText(image, 'Original', (0,30),font, 0.7, (0,0,0), 2)
    cv2.putText(image, 'Upside Down', (w, 30),font, 0.7, (0,0,0), 2)
    cv2.putText(image, 'Blue', (0, h+30),font, 0.7, (255,0,0), 2)
    cv2.putText(image, 'Green', (w, h+30),font, 0.7, (0,255,0), 2)
    cv2.line(image, (w, 0), (w, height-1), (255,255,255), 3)
    cv2.line(image, (0, h), (width-1, h), (255,255,255), 3)
    cv2.imshow('frame', image)
    if cv2.waitKey(1) == ord('q'):
        break
cap.release()
cv2.destroyAllWindows()