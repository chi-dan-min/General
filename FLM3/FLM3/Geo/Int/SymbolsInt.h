#ifndef __SYMBOLS_INT_H__
#define __SYMBOLS_INT_H__



	void makeKFSymbolCurved(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double D, double height, double alfa, double beta, double gamma, double hs, double hh, double startAngle = 0, double endAngle = 360 );
		// center of the symbol, normal to the symbol, up vector of the symbol, diameter, height of a cylinder, angle of the symbol, angle between syblold, offset angle in next rows, height of the symbol, height between symbols, start angle of symbols, end angle of symbols

	void makeKFSymbolFlat(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double width, double height, double swidth, double hwidth, double off, double hs, double hh, double startOff = 0 );
		// center of a plane     // plane width, plane height, symbol width, symbol height, offset between rows, symbol height, hole between rows height, first row offset

	void makeRectHoles(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double Din, double Dout, double numberHoles, double holeWidth, double alfaIn, double alfaOut );
	
	void makeRoundedRectHoles(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double Din, double Len, double numberHoles, double holeWidth, double alfaIn );
	
	void makeAssemblyHole(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double Len, double holeWidth );
		// center, normal, upVector, length of lines, width of assembly hole

	void makeAssemblyHoles(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double L, double H,double Len = 9, double holeWidth = 5.5 );
		// center, normal, upVector, l between symbols, h between appropirate symbols, length of lines, width of assembly hole


	// ADDED BY KW AS A TEMPORARY FIX
	void makeCircleWithPlus(const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double diam);
	void makeCircleWithMinus(const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double diam);
	void makeCircleWithTriangle(const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double diam);

	// BASE FUNCTIONS (those with associated implementations):
	void makeBowTie(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, double width, double distBtwnHashLines);
	void makeHourGlass(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, double width, double distBtwnHashLines);
	void makeDampers(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, int n);
	void makeSymbolicEllipse(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &radVect, double radiusA, double radiusB, double startAngle, double endAngle);
	void makeSymbolicLine(
		const FdPoint3d &start, const FdPoint3d &end);


	// DERIVED FUNCTIONS (those which just call the base functions):
	void makeSymbolicArc(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &radVect, double radius,  double angle);
	void makeSymbolicCircle(
		const FdPoint3d &center, const FdVector3d &normal, double diam);
	void makeCircleSymbol(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double diam, fdCircSymbType symbType);
	void makeZigZag(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, double width, int n);
	void makeSymbolicRectangle(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, double width, bool sides[4]);
	void makeSilencerSymbol(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, double width);
	void makeInfinite(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, double width);
	void makeReversedSigma(
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, double width);


	// Hatch Functions
	void makePolygonalHatch(
		const FdPoint3d vertices[], int n );
	void makeBowTieHatch(   // Calls makePolygonalHatch.
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, double width );
	void makeRectHatch(     // Calls makePolygonalHatch.
		const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, double width );

#endif
