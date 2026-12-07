#ifndef __VASCO_PRIMITIVES_INT_H__
#define __VASCO_PRIMITIVES_INT_H__

		void makeVascoStraight(const FdPoint3d &start, const FdVector3d &normal, const FdVector3d &upVector, double width[4], double height[4], double length[4], int n);
		void makeVascoElbowV(const FdPoint3d &start, const FdVector3d &normal, const FdVector3d &upVector, double width[2], double height[2], double length[4], int nL, int nR);
		void makeVascoElbowH(const FdPoint3d &start, const FdVector3d &normal, const FdVector3d &upVector, double angle, double width[4], double height[4], double length[4], int nL, int nR);
		void makeVascoTransition(const FdPoint3d &start, const FdVector3d &normal, const FdVector3d &upVector, double width, double height, double diameter[2], double offset, double length[4], int n);
		void makeVascoElbowTransition(const FdPoint3d &start, const FdVector3d &normal, const FdVector3d &upVector, double width, double height, double diameter, double offset, double length[3], int n);
		void makeVascoVascoPlenum1(const FdPoint3d &start, const FdVector3d &normal, const FdVector3d &upVector, double width[4], double height, double diameter[2], double connWidth[2], double connHeight[2], double connLen1[3], double connLen2[3], double length[8], double offset[3], int n);
		void makeVascoVascoPlenum2(const FdPoint3d &start, const FdVector3d &normal, const FdVector3d &upVector, double boxSize, double radius, double connWidth[3], double connHeight[3], double connLength[3], double height[2], double connDiameter[2], int n, int nR);

#endif
