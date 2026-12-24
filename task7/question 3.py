import cv2
import numpy as np
cap = cv2.VideoCapture(1)
face_cascade = cv2.CascadeClassifier(cv2.data.haarcascades + 'haarcascade_frontalface_default.xml')
eye_cascade = cv2.CascadeClassifier(cv2.data.haarcascades + 'haarcascade_eye.xml')
mode = 1
font = cv2.FONT_HERSHEY_COMPLEX
while True:
    ret, frame = cap.read()
    gray = cv2.cvtColor(frame, cv2.COLOR_BGR2GRAY)
    if mode == 1:
        corners = cv2.goodFeaturesToTrack(gray, 50, 0.01, 10)
        if corners is not None:
            corners = np.int32(corners)
            for corner in corners:
                x, y = corner.ravel()
                cv2.circle(frame, (x, y), 5, (255, 0, 0), -1)
            for i in range(len(corners)):
                for j in range(i + 1, len(corners)):
                    corner1 = tuple(corners[i][0])
                    corner2 = tuple(corners[j][0])
                    color = tuple(map(lambda x: int(x),np.random.randint(0, 255, size=3)))
        
    elif mode == 2:
        faces = face_cascade.detectMultiScale(gray, 1.3, 5)
        for (x, y, w, h) in faces:
            cv2.rectangle(frame, (x, y), (x+w, y+h),(255, 0, 0), 5)
            roi_gray = gray[y:y+h, x:x+w]
            roi_color = frame[y:y+h, x:x+w]
            eyes = eye_cascade.detectMultiScale(roi_gray, 1.3, 5)
            for (ex, ey, ew, eh) in eyes:
                cv2.rectangle(roi_color, (ex, ey),(ex+ew, ey+eh), (0, 255, 0), 5)
        cv2.putText(frame, f'Face Count: {len(faces)}', (10, 70),font, 1, (0, 255, 255), 2)
    cv2.imshow('Webcam', frame)
    key = cv2.waitKey(1)
    if key == ord('1'):
        mode = 1
    elif key == ord('2'):
        mode = 2
    elif key == ord('q'):
        break
cap.release()
cv2.destroyAllWindows()