#ifndef __GEO_COOL_H__
#define __GEO_COOL_H__

#include "Geo/PnGeometry3D.h"



class CGeneralkBlockCreator : public FLM3Geo::BlockCreator3d
	{
	public:
		explicit CGeneralBlockCreator( const FLM3Geo::BlockCreator3d &a_rBlockCreator )
			: BlockCreator3d( a_rBlockCreator )  { };

		short makeTRHT();

protected:

	double GetFlgSize(const char *linkId)
		{  double ret;  get_fln_size(linkId, ret);  return ret;  };
	double GetFlgThick(const char *linkId)
		{  double ret;  get_fln_thick(linkId, ret);  return ret;  };
	double GetFlgDiam(const char *linkId)
		{  double ret;  get_fln_diam(linkId, ret);  return ret;  };
    
	short makeVent(FdPoint3d pt, FdVector3d v, FdVector3d upv, ads_real rad, bool circle = true);
	short makeHSym(FdPoint3d pt, FdVector3d v, FdVector3d upv, ads_real rad, short typ);

	// New symbolic primitves by KW that are still missing from main API.
	void makeCircleWithPlusAndMinus(FdPoint3d c, FdVector3d v, FdVector3d upv, double diam);
	short makeCGrill(FdPoint3d c, FdVector3d v, FdVector3d upv, ads_real width, ads_real height);
	};

const char *const GEO_NAME[] = 
	{
		"TRHT",
	};

typedef short (CGeneralBlockCreator::*const geometry_fn) ();
const geometry_fn GEO_FN [] = 
	{
	&CGeneralBlockCreator::makeTRHT,
	};

const int COUNT_FN = sizeof(GEO_NAME)/sizeof(*GEO_NAME);

inline void setpt(ads_point p, ads_real x, ads_real y, ads_real z, int kx)
	{	setpt(p, kx * x, y, z);	};
	
inline void setpt(ads_point p, ads_real x, ads_real y, ads_real z, int kx,int ky)
	{	setpt(p, kx * x, ky * y, z);	};

#endif