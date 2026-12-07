#ifndef __TUBULAR_PRIMITIVES_INT_H__
#define __TUBULAR_PRIMITIVES_INT_H__


		void makeTubeToTubeIntersection(
			const FdPoint3d &start, const FdVector3d &normal, const FdVector3d &upVector, double tubeParams[3], double interTubePosition[2], double interTubeParams[3], double angles[3], int complexities[2], bool options[2]);
		void makeTubeToTubeIntersection(
			const FdPoint3d &start, const FdVector3d &normal, double tubeParams[3], double interTubePosition[2], double interTubeParams[3], double angles[3], int complexities[2], bool options[2]);
		
		void makeTubeToTubeIntersection2(
			const FdPoint3d &start, const FdVector3d &normal, const FdVector3d &upVector, double tubeData[2], double interTubeData[4], double angles[2], int n, bool half);
		void makeTubeToTubeIntersection2(
			const FdPoint3d &start, const FdVector3d &normal, double tubeData[2], double interTubeData[4], double angles[2], int n, bool half);

		void makeTube(
			const FdPoint3d centers[], const FdVector3d normal[], const FdVector3d upVectors[], double diams[][2], int n, int numOfSegs, bool half, bool segment);
		void makeTube(
			const FdPoint3d centers[], const FdVector3d normal[], double diams[][2], int n, int numOfSegs, bool half, bool segment);

		void makeSpheroidSection(
			const FdPoint3d &centroid, const FdVector3d &normal, const FdVector3d &bVector, double latAngles[2], double longAngles[2], double diams[3], int n[2]);
		void makeSpheroidSection(
			const FdPoint3d &centroid, const FdVector3d &normal, double latAngles[2], double longAngles[2], double diams[3], int n[2]);

		void makeRectToTubeTransition(
			const FdPoint3d &start, const FdVector3d &normal, const FdVector3d &upVector, const FdPoint3d corners[4], const FdPoint3d &tubeStart, double tubeDiams[3], int n);
		void makeRectToTubeTransition(
			const FdPoint3d &start, const FdVector3d &normal, const FdVector3d &upVector, double heightWidth[2], const FdPoint3d &tubeStart, double tubeDiams[3], int n);

		void makeRectToTubeIntersection(
			const FdPoint3d &start, const FdVector3d &normal, const FdVector3d &upVector, double tubeParams[3], double ductPosition[2], double ductParams[3], int n);
		void makeRectToTubeIntersection(
			const FdPoint3d &start, const FdVector3d &normal, double tubeParams[3], double ductPosition[2], double ductParams[3], int n);

#ifdef FLM3GEO_EXPORT
		void makeFlex(AcDbCurve *curve, double connDiam, double connLen, double lowerCrestDiam, double upperCrestDiam, double crestDist, int n);
		void makeFlexRectR(AcDbCurve *curve, double connWidth, double connHeight, double connLen, double lowerCrestWidth, double lowerCrestHeight, double upperCrestWidth, double upperCrestHeight, double crestDist, int n);
		void makeFlexRectO(AcDbCurve *curve, double connWidth, double connHeight, double connLen, double lowerCrestWidth, double lowerCrestHeight, double upperCrestWidth, double upperCrestHeight, double crestDist, int n);
		void makeFlexRectA(AcDbCurve *curve, double connWidth, double connHeight, double connLen, double lowerCrestWidth, double lowerCrestHeight, double upperCrestWidth, double upperCrestHeight, double crestDist, int n);
#endif

		// Versions of flex callable from the element code.  For testing purposes only.
		void makeFlex(const FdPoint3d ctrlPnts[], int numCtrlPnts, const FdVector3d &startTang, const FdVector3d &endTang, double connDiam, double connLen, double lowerCrestDiam, double upperCrestDiam, double crestDist, int n);
		void makeFlex(const FdPoint3d ctrlPnts[], int numCtrlPnts, double connDiam, double connLen, double lowerCrestDiam, double upperCrestDiam, double crestDist, int n);

		void makeFlexRectR(const FdPoint3d ctrlPnts[], int numCtrlPnts, const FdVector3d &startTang, const FdVector3d &endTang, double connWidth, double connHeight, double connLen, double lowerCrestWidth, double lowerCrestHeight, double upperCrestWidth, double upperCrestHeight, double crestDist, int n);
		void makeFlexRectR(const FdPoint3d ctrlPnts[], int numCtrlPnts, double connWidth, double connHeight, double connLen, double lowerCrestWidth, double lowerCrestHeight, double upperCrestWidth, double upperCrestHeight, double crestDist, int n);
		void makeFlexRectO(const FdPoint3d ctrlPnts[], int numCtrlPnts, const FdVector3d &startTang, const FdVector3d &endTang, double connWidth, double connHeight, double connLen, double lowerCrestWidth, double lowerCrestHeight, double upperCrestWidth, double upperCrestHeight, double crestDist, int n);
		void makeFlexRectO(const FdPoint3d ctrlPnts[], int numCtrlPnts, double connWidth, double connHeight, double connLen, double lowerCrestWidth, double lowerCrestHeight, double upperCrestWidth, double upperCrestHeight, double crestDist, int n);
		void makeFlexRectA(const FdPoint3d ctrlPnts[], int numCtrlPnts, const FdVector3d &startTang, const FdVector3d &endTang, double connWidth, double connHeight, double connLen, double lowerCrestWidth, double lowerCrestHeight, double upperCrestWidth, double upperCrestHeight, double crestDist, int n);
		void makeFlexRectA(const FdPoint3d ctrlPnts[], int numCtrlPnts, double connWidth, double connHeight, double connLen, double lowerCrestWidth, double lowerCrestHeight, double upperCrestWidth, double upperCrestHeight, double crestDist, int n);

		void makeDonutSection(
			const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &radVec, double radius, double diameter, double sweepAngle, int n, int segmentation);
		void makeTruncatedTube(
			const FdPoint3d centers[], const FdVector3d normals[], const FdVector3d upVectors[], double diams[][2], int n, int numOfSegs, bool half, bool segment, const FdPoint3d &centerTr, const FdVector3d &normalTr);

		//--- Functions "derived" from makeTube() that take FdPoint3d/FdVector3d as input.
		void makeElbowedTube(
			const FdPoint3d centerPoints[], double diam, int n, int numOfSegs, bool segment);
		void makeTubularBend(
			const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &radiusVector, double radius, double diameter, double sweepAngle, int n, int segmentation, bool segment = true, bool half = false);
		void makeStraightTube(
			const FdPoint3d centerPoints[], double diams[], int n, int numOfSegs, bool segment = true);
		void makeUniVectorTube(
			const FdPoint3d centerPoints[], const FdVector3d &vector, double diams[], int n, int numOfSegs, bool segment = true);
		void makeSimpleTube(
			const FdPoint3d &startPoint, const FdPoint3d &endPoint, double diam1, double diam2, int n);
		void makeVerySimpleTube(
			const FdPoint3d &startPoint, const FdPoint3d &endPoint, double diam, int n);
		void makeFlatRing(
			const FdPoint3d &center, const FdVector3d &normal, double innerDiam, double outerDiam, int n);
		void makeFlatDisc(
			const FdPoint3d &center, const FdVector3d &normal, double diameter, int n);
		void makeDisc(
			const FdPoint3d &center, const FdVector3d &normal, double diameter, double thickness, int n, bool segment);

	// These two simple tube functions now have overloads that allow the
	// passing of a beginning and end point instead of a length 2 point array.
	void makeSimpleTube(const FdPoint3d FDcenterPoints[2], double diam1, double diam2, int n)
		{  makeSimpleTube(FDcenterPoints[0], FDcenterPoints[1], diam1, diam2, n);  };
	void makeVerySimpleTube(const FdPoint3d FDcenterPoints[2], double diam, int n)
		{  makeVerySimpleTube(FDcenterPoints[0], FDcenterPoints[1], diam, n);  };

#endif
