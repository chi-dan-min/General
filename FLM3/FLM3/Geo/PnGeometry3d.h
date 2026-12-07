#ifndef __PN_GEOMETRY_3D__H__
#define __PN_GEOMETRY_3D__H__

#include "PnGeometry.h"

class GeoCache3d;


namespace FLM3Geo {

enum geoRepMode { grmMESH, grmHLR, grmSOLID };

enum primitiveMode { pmNormal, pmIntInsulation, pmExtInsulation };

class FLM3GEO_API BlockCreator3d : public FLM3Geo::BlockCreator
	{
	protected:
		BlockCreator3d(const BlockCreator3d &);

	public:
		// Reference to the Geometry Cache for 
		// the current element being made.
		GeoCache3d *m_geoCache;

		geoRepMode m_geoRepMode;

        // Transformation to correct initial 3D orientation
		//   TODO: move to the base class (BlockCreator) to
		//   allow preservation of backwards compatibility.
		FdMatrix3d m_meshTransform;

		BlockCreator3d();

		// Mesh transformation API to wrap AcGeMatrix3d for use
		// by element library code (which may not link to AcGe).
		void preTransformMesh(const FdVector3d &translation);
		void preTransformMesh(double rotation, const FdVector3d &axis);
		void postTransformMesh(const FdVector3d &translation);
		void postTransformMesh(double rotation, const FdVector3d &axis);

		// A means to set the primitive mode from element library code, i.e.
		// whether primitive calls following a setPrimitiveMode call are meant
		// for normal geometry, internal insulation, or external insulation.
		primitiveMode m_primitiveMode;
		void setPrimitiveMode(primitiveMode primMode);

		// A means to set mesh color from element library code.
		// Meaningful only if m_geoRepMode is set to grmMESH.
		FdAcadColor m_meshColor;
		void setMeshColor(int colorIndex);
		void setMeshColor(int red, int green, int blue);

#ifdef FLM3GEO_EXPORT
		// APPENDING FUNCTIONS:
		//---------------------
		void append3dObject(AcDbEntity *entity);
		void append3dObject(AcDbVoidPtrArray &entities);
		void append3dObjectFlex(AcDbEntity *entity);
		void append3dObjectFlex(AcDbVoidPtrArray &entities);
		void append3dSymbol(AcDbEntity *entity);
		void append3dSymbol(AcDbVoidPtrArray &entities);
		void append3dCenterline(AcDbEntity *entity);
		void append3dCenterline(AcDbVoidPtrArray &entities);
#endif


		// Description: Provides an interface to the GeoCache3d
		//				structure from the element DLL's.
		#include "Int\GeoCache3dInt.h"


		// 3D Geometry Primitives
		// -----------------------

		// Note: though all members of this class, each of these functions
		// are declared and defined in their own headers and source files,
		// allowing better organization of code.

		//--- The interface primitive functions, which call either the mesh,
		//--- surface, or solid implementation of a primitive, depending on if 
		//--- the call is made (a) to create a 3D visual depiction of the element,
		//--- (b) to do an 2D Hlr operation, or (c) for detecting collisions, respectively.
		#include "Int\SymbolsInt.h"
		#include "Int\GrillsInt.h"
		#include "Int\TubularPrimitivesInt.h"
		#include "Int\RectangularPrimitivesInt.h"
		#include "Int\VascoPrimitivesInt.h"
		#include "Int\BowlPrimitivesInt.h"

#ifdef FLM3GEO_EXPORT
		//--- Mesh Primitives, used to create approximated 3D visual depictions of elements.
		#include "Prim\Mesh\SymbolsMesh.h"
		#include "Prim\Mesh\GrillsMesh.h"
		#include "Prim\Mesh\TubularPrimitivesMesh.h"
		#include "Prim\Mesh\RectangularPrimitivesMesh.h"
		#include "Prim\Mesh\VascoPrimitivesMesh.h"
		#include "Prim\Mesh\BowlPrimitivesMesh.h"

		//--- Surface primitives, used by the Hlr engine to produce 2D views from 3D parametric surfaces.
		#include "Prim\Surf\SymbolsSurf.h"
		#include "Prim\Surf\GrillsSurf.h"
		#include "Prim\Surf\TubularPrimitivesSurf.h"
		#include "Prim\Surf\RectangularPrimitivesSurf.h"
		#include "Prim\Surf\VascoPrimitivesSurf.h"
		#include "Prim\Surf\BowlPrimitivesSurf.h"

		//--- 3D Solid primitives, used for detecting collisions.
		//--- Note: symbols are not implemented here as they aren't considered for collision detection.
		#include "Prim\Solid\GrillsSolid.h"
		#include "Prim\Solid\TubularPrimitivesSolid.h"
		#include "Prim\Solid\RectangularPrimitivesSolid.h"
		#include "Prim\Solid\VascoPrimitivesSolid.h"
		#include "Prim\Solid\BowlPrimitivesSolid.h"
#endif

	};
};

#ifdef FLM3GEO_EXPORT
	// Below 2 functions return true if the entity(ies) was added to the block table record.
	bool append3dHlrObject(AcDbEntity *entity, AcDbBlockTableRecord *blockPtr, const AcFcSystem *sysPtr);
	bool append3dHlrObject(AcDbVoidPtrArray &entities, AcDbBlockTableRecord *blockPtr, const AcFcSystem *sysPtr);

	#include "EntInfo.h"
	#include "Utilities.h"
#endif

#endif
