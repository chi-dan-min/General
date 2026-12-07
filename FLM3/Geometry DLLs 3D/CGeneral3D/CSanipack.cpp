#include "StdAfx.h"
#include "CGeneral.h"
#include "CSanipack.h"

#define vx FdVector3d::kXAxis
#define vy FdVector3d::kYAxis
#define vz FdVector3d::kZAxis

const int cpx = 10;
const int concpx = 5;
#define SEGNUM(X) 16
#define RCFlange 45
#define FIX_BRX 

FLM3Geo::ErrorStatus MakeFCBlock3d(FLM3Geo::BlockCreator3d *blockCreator, const char *blockName)
	{
	ASSERT( blockCreator );

	CGeneralBlockCreator oBlkCreator(*blockCreator);

	for( int Code = COUNT_FN - 1; Code >= 0; --Code )
		if( !strcmp(blockName, GEO_NAME[Code]) )
			return (oBlkCreator.*GEO_FN[Code])() ? FLM3Geo::eInvalid : FLM3Geo::eOK;
	return FLM3Geo::eInvalid;
	}

short CGeneralBlockCreator :: makeTRHT()
{

};