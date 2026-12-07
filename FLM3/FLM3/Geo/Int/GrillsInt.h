#ifndef __GRILLS_INT_H__
#define __GRILLS_INT_H__



/******************************************************************************************/
// Primitives with FdPoint/Vector interface
/******************************************************************************************/

	void makeRoseOfWindsLamels(FdPoint3d p1, FdPoint3d p2, FdPoint3d p3, FdPoint3d p4, FdPoint3d p5, FdPoint3d p6, int n);


	// new simple grills
	void makeRectSimpleGrill(const FdPoint3d &cpF, const FdVector3d &normalF, double L, double H, bool main = true);
	void makeCircSimpleGrill(const FdPoint3d &cpF, const FdVector3d &normalF, double D, double cpx, bool main = true);

	//ChungPD
	void makeDonutSection2(const FdPoint3d &cp, const FdVector3d &normal, double dext, double din, double h, double startAngle, double endAngle, double cpx);
						   // central point, normal, exterior diam, interior diam, height of a lamel, start angle on an ellipse

	void makeKRS(const FdPoint3d &cp, const FdVector3d &v, double Ln, double dext, double dmed, double dna, double dint, double h, double llen, double llenInt, double cpx);
				 // cp, normal, number of intrnal curved circles, diameter of most exterior curved circle, exterior diameter of internal circle, height between exterior and internal circle, length of lamels,length of smallest lamel, complexity 

	void makeCurvedLamel(const FdPoint3d &pcF, const FdVector3d &normalF, const FdVector3d &upVectorF, double L, double R, double alfa, double rh, double cpx);


	// NEW RECT GRILLS - smooth, new interface, without frames!
	void makeRectGrillType1(
			const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVectorD,
			double L, double H, double rt, double alfa, double R, double ln, int cpx, bool closeLast = false);
	
	void makeRectGrillType2(
			const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVectorD,
			double L, double H, double rt, double alfa, double R, double ln, int cpx, bool closeLast = false);

	void makeRectGrillType3(
			const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVectorD,
			double L, double H, double rt, double alfa, double R, double ln, int cpx, bool closeLast = false);

	void makeRectGrillType4(
			const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVectorD,
			double L, double H, double rt, double alfa, double R, double ln, int cpx, bool closeLast = false);
	
	void makeRectGrillType5(
			const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVectorD,
			double L, double H, double rt, double alfa, double R, double ln, int cpx, bool closeLast = false);

	void makeRectGrillType6(
			const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVectorD,
			double L, double H, double rt, double alfa, double R, double ln, int cpx, bool closeLast = false);

	void makeRectGrillType7(
			const FdPoint3d &centralPoint, const FdVector3d &vector, const FdVector3d &upVectorD,
			double L, double H, double rt, double alfa, double R, double ln, double ln2, int cpx, bool closeLast = false);

	// CIRCULAR GRILL FUNCTIONS:
	void makeGrillType1(
			const FdPoint3d &centralPointD, const FdVector3d &vectorD, const FdVector3d &upVectorD, 
			double D1, double D2, double D3,double alfa, double n, double m );
	void makeGrillType1(
			const FdPoint3d &centralPointD, const FdVector3d &vectorD, double D1, double D2, 
			double D3,double alfa, double n, double m );
	
	void makeGrillType2(
			const FdPoint3d &centralPointD, const FdVector3d &vectorD, double D1, double D2, 
			double D3, double n, double d, double flangeHeight, bool innerCircle = true );
	
	void makeGrillType3(
			const FdPoint3d &centralPointD, const FdVector3d &vectorD, double D1, double D2, 
			double D3, double n, double m, double bladeHeight, double h );
	
	void makeGrillType4(
			const FdPoint3d &centralPointD, const FdVector3d &vectorD, const FdVector3d &upVectorD, 
			double D1, double D2, double D3,double alfa, double thickness, double n, 
			double m, bool rect=false, double L = 400, double H = 400 );
	void makeGrillType4(
			const FdPoint3d &centralPointD, const FdVector3d &vectorD, double D1, double D2, 
			double D3,double alfa, double thickness, double n , double m, 
			bool rect=false, double L = 400, double H = 400 );
	
	void makeGrillType5(
			const FdPoint3d &centralPointD, const FdVector3d &vectorD, const FdVector3d &upVectorD,  
			double D2, double D3, double n, double m, double alfa );	
	void makeGrillType5(
			const FdPoint3d &centralPointD, const FdVector3d &vectorD, double D2, 
			double D3, double n, double m, double alfa );

	void makeGrillType6(
			const FdPoint3d &centralPointD, const FdVector3d &vectorD, const FdVector3d &upVectorD,  
			double L, double H, double n, double a );	
	void makeGrillType6(
			const FdPoint3d &centralPointD, const FdVector3d &vectorD, double L, double H, 
			double n, double a );
	
	void makeGrillType7(
			const FdPoint3d &centralPointD, const FdVector3d &vectorD, const FdVector3d &upVectorD,  
			double L, double H, double n, double alfa, double thickness );	
	void makeGrillType7(
			const FdPoint3d &centralPointD, const FdVector3d &vectorD, double L, double H, 
			double n, double alfa, double thickness );
#endif