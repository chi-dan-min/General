#ifndef FD_POINT_3D_H
#define FD_POINT_3D_H

#include "FdVector3d.h"


// We need replacement for AcGePoint3d
class FLM3GEO_API FdPoint3d
	{
	public:

		static const FdPoint3d kOrigin;


		FdPoint3d()
			{  x = y = z = 0;  };
		FdPoint3d(const FdPoint3d &point)
			{  x = point.x;  y = point.y;  z = point.z;  };
		FdPoint3d(double px, double py, double pz)
			{  x = px;  y = py;  z = pz;  };


		//--- Simple transformations.
		FdPoint3d &rotateBy    (double angle, const FdVector3d &vec,
		                        const FdPoint3d &wrtPoint = FdPoint3d::kOrigin);


		//--- Translation by a vector.
		FdPoint3d  operator +  (const FdVector3d &vec) const;
		FdPoint3d &operator += (const FdVector3d &vec);
		FdPoint3d  operator -  (const FdVector3d &vec) const;
		FdPoint3d &operator -= (const FdVector3d &vec);

		//--- Get the vector between two points.
		FdVector3d operator -  (const FdPoint3d &point) const;

		//--- For convenient access to the data.
		FdPoint3d &set         (double xx, double yy, double zz);
		double  operator []    (unsigned int idx) const;
        double &operator []    (unsigned int idx);

#ifdef FLUIDCAD_ARX
		FdPoint3d(const AcGePoint3d &point)
			{  x = point.x;  y = point.y;  z = point.z;  };
		FdPoint3d(const ads_point point)
			{  x = point[0];  y = point[1];  z = point[2];  };

		operator AcGePoint3d & ()
			{  return *((AcGePoint3d *)this);  };
		operator const AcGePoint3d & () const
			{  return *((const AcGePoint3d *)this);  };

		AcGePoint3d &asAcGePoint3d()
			{  return *((AcGePoint3d *)this);  };
		const AcGePoint3d &asAcGePoint3d() const
			{  return *((const AcGePoint3d *)this);  };
#endif


		double x, y, z;
	};

#ifdef FLUIDCAD_ARX
	inline FdPoint3d &asFdPoint3d(ads_point var)
		{  return *((FdPoint3d *) var);  };
	inline const FdPoint3d &asFdPoint3d(const ads_point var)
		{  return *((const FdPoint3d *) var);  };

	inline FdPoint3d &asFdPoint3d(AcGePoint3d &var)
		{  return *((FdPoint3d *) &var);  };
	inline const FdPoint3d &asFdPoint3d(const AcGePoint3d &var)
		{  return *((const FdPoint3d *) &var);  };

	inline ads_point &asAdsPoint(AcGePoint3d &var)
		{  return *((ads_point*) &var);  };
	inline const ads_point &asAdsPoint(const AcGePoint3d &var)
		{  return *((const ads_point*) &var);  };
#endif





//--- Returns a point that is equivalent to the result of translating
//--- this point by the vector 'v'.  (It yields the same result as if
//--- the vector had been cast to a translation matrix and then
//--- multiplied with the point).
inline FdPoint3d FdPoint3d :: operator + (const FdVector3d &vec) const
	{  return FdPoint3d(x + vec.x, y + vec.y, z + vec.z);  };

//--- This is equivalent to the statement 'p = p + v;'
inline FdPoint3d &FdPoint3d :: operator += (const FdVector3d &vec)
	{  x += vec.x;  y += vec.y;  z += vec.z;  return *this;  };

//--- This is equivalent to the statement 'p + (-v);'
inline FdPoint3d FdPoint3d :: operator - (const FdVector3d &vec) const
	{  return FdPoint3d(x - vec.x, y - vec.y, z - vec.z);  };

//--- This is equivalent to the statement 'p = p - v;'
inline FdPoint3d &FdPoint3d :: operator -= (const FdVector3d &vec)
	{  x -= vec.x;  y -= vec.y;  z -= vec.z;  return *this;  };


//--- This operator returns a vector such that if 'v = p1 - p0',
//--- then, 'v' is equivalent to the translation that takes
//--- 'p0' to 'p1'.  (This point is 'p1').
inline FdVector3d FdPoint3d :: operator - (const FdPoint3d &point) const
	{  return FdVector3d(x - point.x, y - point.y, z - point.z);  };


//--- Sets the point to ( xx, yy, zz ).
inline FdPoint3d &FdPoint3d :: set(double xx, double yy, double zz)
	{  x = xx;  y = yy;  z = zz;  return *this;  };

inline double FdPoint3d :: operator [] (unsigned int idx) const
	{  return *(&x + idx);  };

inline double &FdPoint3d :: operator [] (unsigned int idx)
	{  return *(&x + idx);  };

#endif  // FD_POINT_3D_H
