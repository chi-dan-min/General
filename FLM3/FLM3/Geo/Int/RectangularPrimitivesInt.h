#ifndef __RECTANGULAR_PRIMITIVES_INT_H__
#define __RECTANGULAR_PRIMITIVES_INT_H__

/****************************************************************************************************/
// FdPoint3d / vector3d primitives 
/****************************************************************************************************/

	void makeBoxFromPlanes(int count, const FdPoint3d centralPoints[], const FdVector3d vectors[], const FdVector3d upVectors[], double width[], double height[], bool sides[], bool begining, bool end, int connector1Side, int connector2Side, double connectorWidth);

	// Gryfit specific primitive - should be replaced
	void makeAlizeFront(double bh, double bh1, double bh2, double D1, double lx, double L, double cpx);


	// Coolpack primitives
	void makeFacettedCylinder( const FdPoint3d &startPoint, const FdPoint3d &endPointD, const FdVector3d &upVectorD,
							   double diam, double startAngle, double endAngle, double i,
							   bool front = false, bool back = false); 
	void makeScrew(const FdPoint3d &cp, const FdVector3d &vector, const FdVector3d &upVector, double d1, double length, bool back, bool front = true);  // interface - with makeFacettedCylinder
	void makeScrew2(const FdPoint3d &cp, const FdVector3d &vector, const FdVector3d &upVector, double SW, double length, bool back, bool front = true);  // interface - with makeFacettedCylinder
	// Coolpack primitives END
	
	void makePlane(const FdPoint3d points[4], bool draw = true);  //!!! parameter - bool draw - does not work any more, and should be removed as soon as possible!!!
	void makePlane(const FdPoint3d &p1, const FdPoint3d &p2, const FdPoint3d &p3, const FdPoint3d &p4);
	void makePlane(const FdPoint3d &cp, const FdVector3d &normal, const FdVector3d &upVector, double H, double L);
	void makeRotatablePlane(const FdPoint3d points[4], const FdVector3d &rotAxisVector, const FdPoint3d &rotPoint, double alpha);
	void makeRectFace(const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVect, double height, double width);
	
	void makeBend(const FdPoint3d &centralPoint, const FdVector3d &Vector, const FdVector3d &upVector, bool sides[], double alfa, double beta, double beginWidth, double Height, double endWidth, int complexity, double R11, double R12);
	void makeEllipticalPlane(const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVector, double R1, double R2, double n);
	void makeEllipticalPlane(const FdPoint3d &centralPoint, const FdVector3d &vector, double R1, double R2, double n);

	void makeBox(int count, const FdPoint3d centralPoints[], const FdVector3d vectors[], const FdVector3d upVectors[], double width[], double height[], bool sides[], bool edges[][4], bool begining, bool end, int connector1Side , int connector2Side , double connectorWidth);
	void makeBox(int count, const FdPoint3d centralPoints[], const FdVector3d vectors[], const FdVector3d upVectors[], double width[], double height[], bool sides[], bool begining, bool end, int connector1Side , int connector2Side , double connectorWidth);
	void makeBox(int count, const FdPoint3d centralPoints[], const FdVector3d vectors[], double tabWidth[], double tabHeight[], bool sides[],bool edges[][4], bool connector[2], bool begin = false, bool end = false);
	void makeBox(int count, const FdPoint3d centralPoints[], const FdVector3d vectors[], double tabWidth[], double tabHeight[], bool sides[], bool connector[2], bool begin = false, bool end = false);
	void makeBox(int count, const FdPoint3d centralPoints[], const FdVector3d vectors[], double width, double height, bool connectors = true);
	void makeBox(int count, const FdPoint3d centralPoints[], double tabWidth[], double tabHeight[], bool sides[], bool connector[2], bool begin = false, bool end = false);
	void makeBox(int count, const FdPoint3d centralPoints[], double tabWidth[], double tabHeight[], bool connector = true);

	void makeConnector(const FdPoint3d &centralPoint, const FdVector3d &vector, double width, double height);
	void makeConnector(const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVector, double width, double height, double connectorWidth = CONNECTOR_WIDTH);

#ifdef FLM3GEO_EXPORT	
	void makeBend2(const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVector, bool sides[],
				   AcDbEllipse &outEllipse, AcGePoint3d &outP1, AcGePoint3d &outP2, AcGePoint3d inPoint,
				   bool reverse, double alfa, double beta, double beginWidth,
				   double Height, double endWidth,int complexity, double R11, double R12,
				   bool draw, bool cut);
#endif

	void makeBend2(const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVector, bool sides[],
				   bool reverse, double alfa, double beta,
				   double beginWidth, double Height, double endWidth, int complexity, double R11, double R12 /*, bool flange*/);

#ifdef FLM3GEO_EXPORT	
	void makeBend2(const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVector, bool side, AcDbEllipse &outEllipse,
				   AcGePoint3d &outP1, AcGePoint3d &outP2, AcGePoint3d &inPoint, bool reverse = false, double alfa = 90,
				   double beginWidth = 400, double Height = 400, double endWidth = 400, int complexity = 10, double R11 = 600,
				   bool draw = true, bool cut = false);
#endif

	void makeBend2(const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVector, bool sides[], 
				   bool reverse, double alfa, double beta,
				   double beginWidth, double Height, double endWidth, int complexity, double R11,
				   bool draw, bool cut);


	void makeRectBend(const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVector,	bool sides[], bool reverse, double beginWidth, double Height, double endWidth, int complexity, double R11, bool endCon = false);
	void makeSymetricBend(const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVector, bool sides[], bool reverse, double alfa, double beginWidth, double Height, double endWidth, double beginLength, int complexity, double R11, double endBox, bool endCon);
	void makeSymetricBend(const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVector, bool sides[], bool reverse, double alfa, double beginWidth, double Height, double endWidth, double beginLength, int complexity, double R11, double R12, double endBox, bool endCon);


	// Some objects require special functions				
	// void calcEAPoints(double S1D[3], double S2D[3],double S11D[3], double A1D[3], double A2D[3], double WD[3], double &dist);
	void calcEAPoints(const FdPoint3d &S1D, const FdPoint3d &S2D, const FdPoint3d &S11D, const FdPoint3d &A1D, const FdPoint3d &A2D, FdPoint3d &WD, double &dist);
	// WD has to be changed inside of this function - used like a reference	
	// void calcHS(double A1D[3], double A2D[3], double vectorD[3], double &dist);
	void calcTR3(double a, double b, double d, double h, double r, double n, double correct);
	void calcTR4(double a, double b, double d, double h, double r, double l, double alfa, double n);

#ifdef FLM3GEO_EXPORT
	void SidePoints(AcGePoint3d point[], int side, const AcGePoint3d &centralPoint, const AcGeVector3d &shift, const AcGeVector3d &cShift, const AcGeVector3d &shift2, const AcGeVector3d &cShift2);
#endif

#endif
