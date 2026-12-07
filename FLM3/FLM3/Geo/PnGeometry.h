#ifndef __PN_GEOMETRY__H__
#define __PN_GEOMETRY__H__

#include "FluidLib/FdStruct.h"
#include "Geo/FdPoint3d.h"
#include "Geo/FdVector3d.h"


#ifndef FLM3GEO_EXPORT
// Without ObjectARX
class AcGePoint3d;
typedef double ads_real;
typedef ads_real ads_point[3];
#endif

class AcFcObject;
class AcFcSystem;
class IFdSubObject;
class FdGeoParamMap;

#if defined(FLM3GEO_EXPORT) || defined(FLM3CORE_EXPORT)
	#include "Tools/FcCmColor.h"
	#define FdMatrix3d AcGeMatrix3d
	#define FdAcadColor FcCmColor
#else
	class AcDbObjectId;
	class AcDbBlockTableRecord;
	struct FdMatrix3d
		{  double entry[4][4];  };
	struct FLM3GEO_API FdAcadColor
		{
		private:
			virtual void dummy(void);	// vtable
			unsigned long mRGBM;		// AcCmEntityColor::RGBM
			TCHAR *mColorName;			// ACHAR*
			TCHAR *mBookName;			// ACHAR*
			unsigned char mNameFlags;	// Adesk::UInt8
		};
#endif



namespace FLM3Geo {
class FLM3GEO_API BlockCreator2d
	{
	protected:
		BlockCreator(const BlockCreator &);

	public:    // (private) available to this class only

		AcFcObject *m_objPtr;              // pointer to FLM object
		IFdSubObject *m_subObjPtr;         // pointer to sub-object
		const AcFcSystem *m_sysPtr;        // cached system pointer

		BlockCreator2d();

	public:  // (protected) available to all derived classes

		// the block beeing generated
		AcDbBlockTableRecord *m_blockPtr;

		// cached attributes
		FdView2d m_plane;
		GeometryType m_geomType;

		bool m_isExploded;
		FdMatrix3d m_legacy2dXForm;  // local to global rotation of XY plane
		FdMatrix3d m_legacy3dXForm;  // projection matrix from local coordinates to global XY plane

		// New class members should be added here, to preserve backwards
		// binary compatibility with existing external Geometry DLL files!
		// ...





		// Global constants hosted in this module, but previously
		// in global namespace. Should be looked over and unified
		// with various other such constants throughout the app.

		static const ads_real eh;  // flange 'height' for rectangular connectors
		static FdGeoParamMap *m_paramMap;  // class for tracking variable requests


	public:

		// General setup functions
		FLM3Geo::ErrorStatus SetSourceObject(AcFcObject *pObj);
		FLM3Geo::ErrorStatus SetTargetBlock(AcDbBlockTableRecord *pBlock);





		// Value retrieval functions
		void get_val(const CHAR *name, long &dest);
		void get_val(const CHAR *name, short &dest);
		void get_val(const CHAR *name, ads_real &dest);

		void get_val(const CHAR *name, CHAR* &dest);
		void get_val(const CHAR *name, WCHAR* &dest);

		// Added for Smokepack
		void get_ldist(const CHAR *linkId, double &dest);

		// Added for Coolpack
		void get_ext_diam(const CHAR *linkId, double &dest);   // 'GetExtDiam'
		void get_fln_size(const CHAR *linkId, double &dest);   // 'GetFlgThick', should be 'GetFlgSize'
		void get_fln_thick(const CHAR *linkId, double &dest);  // 'GetFlgThick'
		void get_fln_diam(const CHAR *linkId, double &dest);   // 'GetFlgThick'

		// Added for Insulation project	
		bool getExtInsSize(double &size);
		bool getIntInsSize(double &size);

		// Added for three line connector function
		bool ShowThreeLineConn();





		// 2D Geometry Primitives
		// ----------------------

		// Note: these functions all transform their outputs by the 'm_legacy2dXForm'
		// value as stored in the BlockCreator object; callers should draw 2D views
		// to the XY plane, as determined by 'm_plane' member; the primitives will be
		// rotated into the correct position with respect to the 'blockTransform()'.

		short make_polygon(ads_point p1, ads_point p2, ads_point p3, ads_point p4);
        short make_polygon(ads_point p1, ads_point p2, ads_point p3);
		short make_thin_hatch(ads_point p1, ads_point p2, ads_point p3);
		short make_thin_hatch(ads_point p1, ads_point p2, ads_point p3, ads_point p4);
		short make_fvalve_hatch(ads_point p1, ads_real d);
		short make_line(ads_point p1, ads_point p2);
		short make_arc(ads_point pt, ads_real rad, ads_real bang, ads_real fang);
		short make_circle(ads_point pt, ads_real rad);
        short make_connector_circle(ads_point pt, ads_real rad, cpFlowType type);
		short make_filled_circle(ads_point pt, ads_real rad);
		short make_scld_arc(ads_point pt, ads_real rad, ads_real bang, ads_real fang, ads_real scl);
		short make_scld_arc(ads_point pt, ads_real rad, ads_real bang, ads_real fang, ads_real scl, ads_real ang);
		short make_ellipse(ads_point pt, ads_real rad, ads_real scl);
        short make_connector_ellipse(ads_point pt, ads_real rad, ads_real scl, cpFlowType type);

		short make_wide_line(ads_point p1, ads_point p2);
        short make_connector_line(ads_point p1, ads_point p2, cpFlowType type);
		short make_thin_polygon(ads_point p1, ads_point p2, ads_point p3);
		short make_thin_polygon(ads_point p1, ads_point p2, ads_point p3, ads_point p4);
		short make_thin_line(ads_point p1, ads_point p2);
		short make_thin_circle(ads_point pt, ads_real rad);
		short make_thin_arc(ads_point pt, ads_real rad, ads_real bang, ads_real fang);
		short make_thin_scld_arc(ads_point pt, ads_real rad, ads_real bang, ads_real fang, ads_real scl);
		short make_thin_ellipse(ads_point pt, ads_real rad, ads_real scl);
		short make_thin_filled_circle(ads_point pt, ads_real rad);
		short make_dashed_line(ads_point p1, ads_point p2);
		short make_dashed_ellipse(ads_point pt, ads_real rad, ads_real scl);
        short make_dashed_connector_ellipse(ads_point pt, ads_real rad, ads_real scl, cpFlowType type);
		short make_scld_dashed_arc(ads_point pt, ads_real rad, ads_real bang, ads_real fang, ads_real scl);
		short make_dashed_circle(ads_point pt, ads_real rad);
        short make_dashed_connector_circle(ads_point pt, ads_real rad, cpFlowType type);
		short make_dashed_arc(ads_point pt, ads_real rad, ads_real bang, ads_real fang);
		short make_center_line(ads_point p1, ads_point p2);
		short make_center_arc(ads_point pt, ads_real rad, ads_real bang, ads_real fang);
		short make_center_scld_arc(ads_point pt, ads_real rad, ads_real bang, ads_real fang, ads_real scl);
		short make_center_scld_arc(ads_point pt, ads_real rad, ads_real bang, ads_real fang, ads_real scl, ads_real ang);
		short make_zigzag_arc(ads_point pt, ads_real rad, ads_real bang, ads_real fang);
		short make_zigzag_line(ads_point p1, ads_point p2);

		// Smokepack specific
		short make_board_hatch(ads_point pt[], short n);
		short make_board_hatch(ads_point pt[], short n, ads_point hpt[], short hn);

		// Coolpack specific
        short make_connector_glyph(ads_point pt, double diam, double startAng, bool occupied);





		// 2D Geometry Primitives (in 3D space)
		// ------------------------------------

		// Note: these functions all transform their outputs by the 'm_legacy3dXForm'
		// value as stored in the BlockCreator object, parallel projecting entities
		// onto local coordinates that correspond with the global XY plane; they are
		// used primarily to automatically draw 2D representations for connectors.

		short make_line(const AcGePoint3d &p1, const AcGePoint3d &p2);
		short make_thin_line(const AcGePoint3d &p1, const AcGePoint3d &p2);
		short make_wide_line(const AcGePoint3d &p1, const AcGePoint3d &p2);
		short make_dashed_line(const AcGePoint3d &p1, const AcGePoint3d &p2);

		short make_circle(const AcGePoint3d &pt, ads_real rad);
		short make_ellipse(const AcGePoint3d &pt, ads_real rad, ads_real scl);
		short make_thin_scld_arc(const AcGePoint3d &pt, ads_real rad, ads_real bang, ads_real fang, ads_real scl);
		short make_scld_dashed_arc(const AcGePoint3d &pt, ads_real rad, ads_real bang, ads_real fang, ads_real scl);

        short make_connector_line(const AcGePoint3d &p1, const AcGePoint3d &p2, cpFlowType type);
        short make_connector_circle(const AcGePoint3d &pt, ads_real rad, cpFlowType type);
        short make_connector_ellipse(const AcGePoint3d &pt, ads_real rad, ads_real scl, cpFlowType type);
        short make_dashed_connector_circle(const AcGePoint3d &pt, ads_real rad, cpFlowType type);
        short make_dashed_connector_ellipse(const AcGePoint3d &pt, ads_real rad, ads_real scl, cpFlowType type);

		short make_polygon(const AcGePoint3d &p1, const AcGePoint3d &p2, const AcGePoint3d &p3, const AcGePoint3d &p4);
	};
};





#ifdef FLM3GEO_EXPORT
// Utility functions to retrieve system attributes
// Note: these are not exported - they should only
// be used directly by other files in this module!

AcDbDatabase *getDatabase(const AcFcSystem *sysPtr);
AcDbObjectId getLayerZeroId(const AcFcSystem *sysPtr);
AcDbObjectId getLinetypeByBlockId(const AcFcSystem *sysPtr);
AcDbObjectId getLinetypeContinuousId(const AcFcSystem *sysPtr);

Acad::ErrorStatus getThinColor(const AcFcSystem *sysPtr, FcCmColor &color);
Acad::ErrorStatus getThinLinetypeId(const AcFcSystem *sysPtr, AcDbObjectId &lineTypeId);
Acad::ErrorStatus getConnectorColor(const AcFcSystem *sysPtr, FcCmColor &color);
Acad::ErrorStatus getConnectorLinetypeId(const AcFcSystem *sysPtr, AcDbObjectId &lineTypeId);
Acad::ErrorStatus getSupplyPipeColor(const AcFcSystem *sysPtr, FcCmColor &color);
Acad::ErrorStatus getReturnPipeColor(const AcFcSystem *sysPtr, FcCmColor &color);

Adesk::Boolean getHasSymLine(const AcFcSystem *sysPtr, GeometryType gtype);
Acad::ErrorStatus getSymmetricalColor(const AcFcSystem *sysPtr, FcCmColor &color);
Acad::ErrorStatus getSymmetricalLayerId(const AcFcSystem *sysPtr, AcDbObjectId &layerId);
Acad::ErrorStatus getSymmetricalLinetypeId(const AcFcSystem *sysPtr, AcDbObjectId &lineTypeId);
Acad::ErrorStatus getDashedLinetypeId(const AcFcSystem *sysPtr, AcDbObjectId &lineTypeId);
Acad::ErrorStatus getFlexColor(const AcFcSystem *sysPtr, FcCmColor &color);
Acad::ErrorStatus getFlexLinetypeId(const AcFcSystem *sysPtr, AcDbObjectId &lineTypeId);
Acad::ErrorStatus getFlexLinetypeScale(const AcFcSystem *sysPtr, double &lineTypeScale);

Acad::ErrorStatus getHiddenColor(const AcFcSystem *sysPtr, FcCmColor &color);
Acad::ErrorStatus getHiddenLayerId(const AcFcSystem *sysPtr, AcDbObjectId &layerId);
Acad::ErrorStatus getHiddenLinetypeId(const AcFcSystem *sysPtr, AcDbObjectId &lineTypeId);
Acad::ErrorStatus getIntInsulColor(const AcFcSystem *sysPtr, FcCmColor &color);
Acad::ErrorStatus getIntInsulLayerId(const AcFcSystem *sysPtr, AcDbObjectId &layerId);
Acad::ErrorStatus getIntInsulLinetypeId(const AcFcSystem *sysPtr, AcDbObjectId &lineTypeId);
Acad::ErrorStatus getExtInsulColor(const AcFcSystem *sysPtr, FcCmColor &color);
Acad::ErrorStatus getExtInsulLayerId(const AcFcSystem *sysPtr, AcDbObjectId &layerId);
Acad::ErrorStatus getExtInsulLinetypeId(const AcFcSystem *sysPtr, AcDbObjectId &lineTypeId);
Acad::ErrorStatus getCollisionColor(const AcFcSystem *sysPtr, FcCmColor &color);
Acad::ErrorStatus getCollisionLayerId(const AcFcSystem *sysPtr, AcDbObjectId &layerId);
Acad::ErrorStatus getCollisionLinetypeId(const AcFcSystem *sysPtr, AcDbObjectId &lineTypeId);
#endif



	

// Some useful defines and utility functions
#ifndef M_PI
  #define M_PI     3.141592653589793       // 'double'
  // #define M_PI  3.1415926535897932385L  // 'long double'
#endif

#define SQRT_2     1.414213562373
#define TAN_60     1.732050807569
#define SIN_45     0.7071067811865
#define COS_45     0.7071067811865
#define COT_60     0.5773502691896


// Additional defines (added by doug):
//=============================================================
#define CONNECTOR_SIZE 45
#define CONNECTOR_WIDTH 30

// A slightly less exact value than M_PI, used by the
// 3D primitives to circumvent some tolerance issues.
#define ARX_PI (6.283185307179/2)

//an offset that defines how far from the main grill plane is the "Canvas" on which
//the hlr symbolic drawing of the grill is made
#define GRILL_CANVAS_OFFSET 15
#define GRILL_CANVAS_SIZE	45

enum line_type
{
	hlrThin     = 14, hlrOutline  = 1,  hlrConnector   = 30, hlrHidden   = 5,
	hlrCenter   = 2,  hlrSymbolic = 15, hlrGrillVis    = 16, hlrGrillHid = 17,
	hlrFlex     = 20, hlrCdInt    = 25, hlrIntInsul    = 3,  hlrExtInsul = 27,
	hlrNull     = 0,  hlrConnHid  = 31, hlrConnEdgeHid = 50
};

enum hlr_curve_type { hlrLine = 1, hlrArc = 2, hlrSpline = 3, hlrUnknownCurveType = -1 };

enum fdCircSymbType { fdPlus = 1, fdMinus = 2, fdPlusMinus = 3, fdTriangle = 4, fdTriangleFilled = 5 };

//=============================================================


inline void rotate(ads_point p, ads_real ang)
	{
	double tp = p[0];
	double cs = cos(ang), sn = sin(ang);
	p[0] = cs * tp - sn * p[1];
	p[1] = sn * tp + cs * p[1];
	};

inline void addpt(ads_point p1, ads_point p2)
	{  p1[0] += p2[0];  p1[1] += p2[1];  p1[2] += p2[2];  };

inline void setpt(ads_point p1, ads_point p2)
	{  p1[0] = p2[0];  p1[1] = p2[1];  p1[2] = p2[2];  };

inline void setpt(ads_point p, ads_real x, ads_real y, ads_real z)
	{  p[0] = x;  p[1] = y;  p[2] = z;  };

void FLM3GEO_API rotatePoint(double point[3], double axisVector[3], double axisPoint[3], double angle);
void FLM3GEO_API rotatePoint(double point[3], double axisVectorX, double axisVectorY, double axisVectorZ,
							 double axisPointX,  double axisPointY,  double axisPointZ, double angle);

bool FLM3GEO_API lineToLineInt(const FdPoint3d &line1Beg, const FdPoint3d &line1End,
                               const FdPoint3d &line2Beg, const FdPoint3d &line2End,
                               FdPoint3d &intPoint);
bool FLM3GEO_API lineSegToLineSegInt(const FdPoint3d &line1Beg, const FdPoint3d &line1End,
                                     const FdPoint3d &line2Beg, const FdPoint3d &line2End,
                                     FdPoint3d &intPoint);




  
// Globally used link-specific defines
#define LINK_SIZE_FACTOR 0.3

// Main external entry points, called primarily from 'FLM3Core'
FLM3Geo::ErrorStatus FLM3GEO_API pnCreateBlock(AcFcObject *objPtr, GeometryType geomType);
FLM3Geo::ErrorStatus FLM3GEO_API pnCreateBlock(AcFcObject *objPtr, GeometryType geomType, AcDbObjectId &blockId);

#endif
