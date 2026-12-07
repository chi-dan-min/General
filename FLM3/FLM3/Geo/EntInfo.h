#ifndef __ENT_INFO_H__
#define __ENT_INFO_H__

class AcFcObject;
class AcFcSystem;
class GeoCache3d;

enum FdGeoParamType
	{
	gpNone,
	gpLong,      // get_val()
	gpShort,
	gpDouble,
	gpStringA,
	gpStringW,
	gpLDist,     // get_ldistc
	gpExtDiam,   // get_ext_diam()
	gpFlnSize,   // get_fln_size()
	gpFlnThick,  // get_fln_thick()
	gpFlnDiam,   // get_fln_diam()
	gpExtInsul,  // bool getExtInsSize()
	gpIntInsul   // bool getIntInsSize()
	};

struct FdGeoParam
	{
	CStringA gpID;
	FdGeoParamType gpType;
	bool gpvBool;
	short gpvShort;
	long gpvLong;
	double gpvDouble;
	CStringA valStringA;
	CStringW valStringW;

	FdGeoParam();
	FdGeoParam(const FdGeoParam &p);
	FdGeoParam(LPCSTR id, FdGeoParamType type, long val);
	FdGeoParam(LPCSTR id, FdGeoParamType type, short val);
	FdGeoParam(LPCSTR id, FdGeoParamType type, double val);
	FdGeoParam(LPCSTR id, FdGeoParamType type, LPCSTR val);
	FdGeoParam(LPCSTR id, FdGeoParamType type, LPCWSTR val);
	FdGeoParam(FdGeoParamType type, bool ret, double val);

	bool sameTypeId(const FdGeoParam &p) const;
	bool sameContent(const FdGeoParam &p) const;
	bool operator==(const FdGeoParam &p) const;
	bool operator!=(const FdGeoParam &p) const;
	bool operator<(const FdGeoParam &p) const;
	};

class FLM3GEO_API FdGeoParamMap
	{
	std::vector<FdGeoParam> m_paramMap;

	void addParam(const FdGeoParam &p);

	public:
		FdGeoParamMap();
		FdGeoParamMap(const FdGeoParamMap &pm);

		void reset();
		bool operator==(const FdGeoParamMap &pm) const;
		bool operator!=(const FdGeoParamMap &pm) const;
		bool operator<(const FdGeoParamMap &pm) const;

		void addParam(LPCSTR id, long val)
			{  addParam(FdGeoParam(id, gpLong, val));       };
		void addParam(LPCSTR id, short val)
			{  addParam(FdGeoParam(id, gpShort, val));      };
		void addParam(LPCSTR id, double val)
			{  addParam(FdGeoParam(id, gpDouble, val));     };
		void addParam(LPCSTR id, LPCSTR val)
			{  addParam(FdGeoParam(id, gpStringA, val));    };
		void addParam(LPCSTR id, LPCWSTR val)
			{  addParam(FdGeoParam(id, gpStringW, val));    };
		void addParam_ldist(LPCSTR id, double val)
			{  addParam(FdGeoParam(id, gpLDist, val));      };
		void addParam_ext_diam(LPCSTR id, double val)
			{  addParam(FdGeoParam(id, gpExtDiam, val));    };
		void addParam_fln_size(LPCSTR id, double val)
			{  addParam(FdGeoParam(id, gpFlnSize, val));    };
		void addParam_fln_thick(LPCSTR id, double val)
			{  addParam(FdGeoParam(id, gpFlnThick, val));   };
		void addParam_fln_diam(LPCSTR id, double val)
			{  addParam(FdGeoParam(id, gpFlnDiam, val));    };
		void addParam_extInsSize(bool ret, double val)
			{  addParam(FdGeoParam(gpExtInsul, ret, val));  };
		void addParam_intInsSize(bool ret, double val)
			{  addParam(FdGeoParam(gpIntInsul, ret, val));  };

		std::vector<FdGeoParam>::const_iterator begin() const
			{  return m_paramMap.begin();  };
		std::vector<FdGeoParam>::const_iterator end() const
			{  return m_paramMap.end();    };
	};

struct FLM3GEO_API EntInfo
	{
	AcDbObjectId m_objId;
	AcFcObject *m_objPtr;
	GeoCache3d *m_geoCache; 
	const AcFcSystem *m_sysPtr;
	AcDbBlockTableRecord *m_blockPtr;
	FdGeoParamMap m_paramMap;

	EntInfo()
		{
		m_objPtr = NULL;
		m_geoCache = NULL;
		m_sysPtr = NULL;
		m_blockPtr = NULL;
		};

	bool operator == (const EntInfo& entInfo)
		{
		return m_objPtr == entInfo.m_objPtr ||
		       m_objId == entInfo.m_objId;
		};
	};

#endif
