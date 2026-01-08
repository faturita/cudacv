#include <opencv2/opencv.hpp>

using namespace cv;

int main() {

	Mat src = imread("car1080.jpg", 0);
	if (!src.data) exit(1);
	Mat dst;
	bilateralFilter( src, dst, -1, 50,7);
	Canny(dst, dst, 35, 200,3);
	imwrite("out.png", dst);
	return 0;

}
