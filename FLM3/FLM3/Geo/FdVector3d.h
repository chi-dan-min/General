#ifndef FD_VECTOR_3D_H
#define FD_VECTOR_3D_H

class FdPoint3d;


extern FLM3GEO_API const double fdDefTol;  // = 1.0 / 64.0

// We need replacement for AcGeVector3d
class FLM3GEO_API FdVector3d
	{
	public:

		static const FdVector3d kXAxis;
		static const FdVector3d kYAxis;
		static const FdVector3d kZAxis;
		static const FdVector3d kIdentity;


		FdVector3d()
			{  x = y = z = 0;  };
		FdVector3d(const FdVector3d &vector)
			{  x = vector.x;  y = vector.y;  z = vector.z;  };
		FdVector3d(double vx, double vy, double vz)
			{  x = vx;  y = vy;  z = vz;  };


		//--- Simple transformations.
		FdVector3d &rotateBy    (double ang, const FdVector3d &axis);
		FdVector3d &mirror      (const FdVector3d& normalToPlane);
		double      angleTo     (const FdVector3d &other);


		//--- Multiplication by a scalar.
		FdVector3d  operator *  (double scl) const;
		FdVector3d &operator *= (double scl);
		FdVector3d  operator /  (double val) const;
		FdVector3d &operator /= (double val);

		friend FdVector3d operator * (double scl, const FdVector3d &vec);

		//--- Addition and subtraction of vectors.
		FdVector3d  operator +  (const FdVector3d &vec) const;
		FdVector3d &operator += (const FdVector3d &vec);
		FdVector3d  operator -  (const FdVector3d &vec) const;
		FdVector3d &operator -= (const FdVector3d &vec);
		FdVector3d  operator -  () const;

		//--- Perpendicular vector
		FdVector3d  perpVector  () const;

		//--- Vector length operations.
		FdVector3d  normal      (const double tol = fdDefTol) const;
		FdVector3d &normalize   (const double tol = fdDefTol);
		double      length      () const;
		double      lengthSqrd  () const;

		//--- Dot and Cross product.
		double      dotProduct  (const FdVector3d& vec) const;
		FdVector3d  crossProduct(const FdVector3d& vec) const;

		//--- For convenient access to the data.
		FdVector3d &set         (double xx, double yy, double zz);
		double  operator []     (unsigned int idx) const;
        double &operator []     (unsigned int idx);

#ifdef FLUIDCAD_ARX
		FdVector3d(const AcGeVector3d &vector)
			{  x = vector.x;  y = vector.y;  z = vector.z;  };

		operator AcGeVector3d & ()
			{  return *((AcGeVector3d *)this);  };
		operator const AcGeVector3d & () const
			{  return *((const AcGeVector3d *)this);  };

		AcGeVector3d &asAcGeVector3d()
			{  return *((AcGeVector3d *)this);  };
		const AcGeVector3d &asAcGeVector3d() const
			{  return *((const AcGeVector3d *)this);  };
#endif


		double x, y, z;
	};

#ifdef FLUIDCAD_ARX
	inline FdVector3d &asFdVector3d(AcGeVector3d &var)
		{  return *((FdVector3d *) &var);  };
	inline const FdVector3d &asFdVector3d(const AcGeVector3d &var)
		{  return *((const FdVector3d *) &var);  };
#endif



	




//--- This operator returns a vector that is the scalar product of
//--- 's' and this vector.
inline FdVector3d FdVector3d :: operator * (double scl) const
	{  return FdVector3d(x * scl, y * scl, z * scl);  };

//--- This is equivalent to the statement 'v = v * s'.
inline FdVector3d &FdVector3d :: operator *= (double scl)
	{  x *= scl;  y *= scl;  z *= scl;  return *this;  };

//--- Returns a vector such that each of the coordinates of this
//--- vector have been divided by val.
inline FdVector3d FdVector3d :: operator / (double val) const
	{  return FdVector3d(x / val, y / val, z / val);  };

//--- This is equivalent to the statement 'v = v / val;'
//--- Each coordinate of this vector is divided by val.
inline FdVector3d &FdVector3d :: operator /= (double val)
	{  x /= val;  y /= val;  z /= val;  return *this;  };


//--- This operator returns a vector that is the scalar product of
//--- 'scl' and the vector defined by 'vec'.
inline FdVector3d operator * (double scl, const FdVector3d &vec)
	{  return FdVector3d(scl * vec.x, scl * vec.y, scl * vec.z);  };


//--- Returns a vector that is formed from adding the components of
//--- this vector with 'v'.
inline FdVector3d FdVector3d :: operator + (const FdVector3d &vec) const
	{  return FdVector3d(x + vec.x, y + vec.y, z + vec.z);  };

//--- This is equivalent to the statement 'thisVec = thisVec + v;'
inline FdVector3d &FdVector3d :: operator += (const FdVector3d &vec)
	{  x += vec.x;  y += vec.y;  z += vec.z;  return *this;  };

//--- Using this operator is equivalent to using 'thisVec + (-v);'
inline FdVector3d FdVector3d :: operator - (const FdVector3d &vec) const
	{  return FdVector3d(x - vec.x, y - vec.y, z - vec.z);  };

//--- This is equivalent to the statement 'thisVec = thisVec - v;'
inline FdVector3d &FdVector3d :: operator -= (const FdVector3d &vec)
	{  x -= vec.x;  y -= vec.y;  z -= vec.z;  return *this;  };

//--- Returns a vector that is formed by negating each of the
//--- components of this vector.
inline FdVector3d FdVector3d :: operator - () const
	{  return FdVector3d(-x, -y, -z);  };


//--- Returns the square of the Euclidean length of this vector.
inline double FdVector3d :: lengthSqrd() const
	{  return x * x + y * y + z * z;  };

//--- Returns the dot product of this vector and `vec'.
inline double FdVector3d :: dotProduct(const FdVector3d &vec) const
	{  return x * vec.x + y * vec.y + z * vec.z;  };

//--- Returns the cross product of this vector and `vec'.
inline FdVector3d FdVector3d :: crossProduct(const FdVector3d &vec) const
	{  return FdVector3d(y * vec.z - z * vec.y, z * vec.x - x * vec.z, x * vec.y - y * vec.x);  };

//--- Sets the vector to ( xx, yy, zz ).
inline FdVector3d &FdVector3d :: set(double xx, double yy, double zz)
	{  x = xx;  y = yy;  z = zz;  return *this;  };

inline double FdVector3d :: operator [] (unsigned int idx) const
	{  return *(&x + idx);  };

inline double &FdVector3d :: operator [] (unsigned int idx)
	{  return *(&x + idx);  };

#endif  // FD_VECTOR_3D_H
