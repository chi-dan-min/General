#ifndef __BOWL_PRIMITIVES_INT_H__
#define __BOWL_PRIMITIVES_INT_H__

		void makeBowlWC(const FdPoint3d &center,  const FdVector3d &normal, const FdVector3d &upVector,
						double width, double length, double height,
						int nComplexityV, int nComplexityR);

		void makeBowlSink(const FdPoint3d &center,  const FdVector3d &normal, const FdVector3d &upVector,
						double width, double length, double height,
						int nComplexityV, int nComplexityR);

		void makeBowlBath(const FdPoint3d &center,  const FdVector3d &normal, const FdVector3d &upVector,
						double width, double length, double height,
						int nComplexityV, int nComplexityR);

		void makeBowlShower(const FdPoint3d &center,  const FdVector3d &normal, const FdVector3d &upVector,
						double width, double length, double height,
						int nComplexityV, int nComplexityR);

#endif
