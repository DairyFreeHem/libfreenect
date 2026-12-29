#pragma once

#include <opencv2/core/version.hpp>

#if CV_MAJOR_VERSION >= 4
#include <opencv2/core.hpp>

cv::Mat *freenect_sync_get_depth_cv(int index);
cv::Mat *freenect_sync_get_rgb_cv(int index);
#else
#include <opencv2/core/core_c.h>

#ifdef __cplusplus
extern "C" {
#endif

	IplImage *freenect_sync_get_depth_cv(int index);
	IplImage *freenect_sync_get_rgb_cv(int index);

#ifdef __cplusplus
}
#endif
#endif
