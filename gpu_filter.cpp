
#include <opencv2/opencv.hpp>
#include <opencv2/gpu/gpu.hpp>

using namespace cv;

int main() {

	Mat src = imread("car1080.jpg", 0);
	if (!src.data) exit(1);
	gpu::GpuMat d_src(src);
	gpu::GpuMat d_dst;
	gpu::bilateralFilter( src, dst, -1, 50,7);
	gpu::Canny(dst, dst, 35, 200,3);
	Mat dst(d_dst);
	imwrite("out.png", dst);
	return 0;

}
