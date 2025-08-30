import cv2
import os


def capture_and_save_image(save_path):
    cap = cv2.VideoCapture(700)  # Open the webcam

    while True:
        ret, frame = cap.read()  # Capture a frame
        cv2.imshow("Press Space to Capture", frame)

        key = cv2.waitKey(1)
        if key == 32:  # Spacebar key
            cv2.imwrite(save_path, frame)
            break

    cap.release()
    cv2.destroyAllWindows()


if __name__ == "__main__":
    user_documents_folder = os.path.expanduser("D:\\")
    image_save_path = os.path.join(user_documents_folder, "captured_image.png")

    capture_and_save_image(image_save_path)

    print(f"Image saved to: {image_save_path}")
 