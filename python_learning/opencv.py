import cv2

# cap=cv2.VideoCapture(0)
# while True:
#     ret,frame=cap.read()
#     if not ret:
#         print("wrong")
#         break
#     cv2.imshow("frame",frame)
#     if cv2.waitKey(1) & 0xFF == ord('q'):
#         break
#     cap.release()
#     cv2.destroyAllWindows()

img = cv2.imread("test.jpg")
if img is None:
    print("不存在")
else:
    cv2.imshow("test", img)
    cv2.waitKey(0)
    cv2.destroyAllWindows()
