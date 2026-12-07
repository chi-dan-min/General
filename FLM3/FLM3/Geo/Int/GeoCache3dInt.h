#ifndef __GEOCACHE3D_INT_H__
#define __GEOCACHE3D_INT_H__


#ifdef FLM3GEO_EXPORT

			// Used by the surface and solid primitives to add objects to the GeoCache3d.
			// Function considers m_geoRepMode and m_primitiveMode to decide to which
			// object array of the cache the entity(ies) should be appended.
			void append3dObjectToCache(AcDbEntity *entity);
			void append3dObjectToCache(AcDbVoidPtrArray &entities);

			void appendSymbolToCache(AcDbVoidPtrArray &symbol);

			// Adds a predefined center curve to the cache.  Used by FLEX.
			void addPreDefCenterCurve(AcDbCurve *centerCurve);
#endif


			void addThinLine(
				const FdPoint3d &start, const FdPoint3d &end );

			void addThinRect(
				const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, double width );

			void addThinCircle(
				const FdPoint3d &center, const FdVector3d &normal, double diameter );

			void drawAsThinLine(
				const FdPoint3d &start, const FdPoint3d &end );

			void drawRectAsThinLines(
				const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, double width );

			void drawAsThinArc(
				const FdPoint3d &center, double radius );

			void drawAsThinArc(
				const FdPoint3d &center );

			void addCenterLine(
				const FdPoint3d &start, const FdPoint3d &end );

			void addCenterPolyLine(
				const FdPoint3d vertices[], int numOfLines );

			void addCenterArc(
				const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &radiusVector, 
				double radius, double startAngle, double endAngle );

			void addCircularConnector(
				const FdPoint3d &center );

			void addCircularConnector(
				const FdPoint3d &center, const FdVector3d &normal );

			void addCircularConnector(
				const FdPoint3d &center, double radius );

			void addCircularConnector(
				const FdPoint3d &center, const FdVector3d &normal, double radius );

			void addRectangularConnector(
				const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, double width );
		
			void addEraseLine(
				const FdPoint3d &start, const FdPoint3d &end );

			void addEraseLine(
				const FdPoint3d &start, const FdPoint3d &end, const FdVector3d &exceptionVector );

			void addEraseRect(
				const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, 
				double width, const FdVector3d &exceptionVector, bool sides[4]);

			void addEraseRect(
				const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, 
				double width, bool sides[4]);

			void addEraseRegion(
				const FdPoint3d &point1, const FdPoint3d &origin, const FdPoint3d &point2 );

			void addEraseCircle(
				const FdPoint3d &center, const FdVector3d &normal, double diameter );

			void addEraseCircle(
				const FdPoint3d &center, const FdVector3d &normal, double diameter, const FdVector3d &exceptionVector );

			void addSymbGrillLine(
				const FdVector3d &visVector, const FdPoint3d &start, const FdPoint3d &end );

			void addSymbGrillRect(
				const FdVector3d &visVector, const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVect, double height, double width );

			void addSymbGrillCircle(
				const FdVector3d &visVector, const FdPoint3d &center, const FdVector3d &normal, double diameter );

			void addSymbGrillArc(
				const FdVector3d &visVector, const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &radVec, double radius, double startAng, double endAng );

			void addSymbGrillEllipse(
				const FdVector3d &visVector, const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &radAVec, double radiusA, double radiusB, double startAng, double endAng );

			void addSymbolicFlangeRect( const FdPoint3d &center, const FdVector3d &normal, const FdVector3d &upVector, double height, double width );


			// ADDED BY KW AS A TEMPORARY FIX
			void drawRectAsThinLines(
				const FdPoint3d &p1, const FdPoint3d &p2, const FdPoint3d &p3, const FdPoint3d &p4);
			
			// ADDED BY KW AS TEMPORARY FIX
			void addRectangularConnector(
				const FdPoint3d &p1, const FdPoint3d &p2, const FdPoint3d &p3, const FdPoint3d &p4);



// MISCELLANEOUS FUNCTIONS:
//==============================
			
			void setHlrSplineType(line_type splineType);

#endif