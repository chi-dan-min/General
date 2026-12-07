#ifndef __FD_STRUCT_H__
#define __FD_STRUCT_H__

// #include "PanolLib/Panol.h"

enum ElevRef
	{
	erTop		= 0,
	erCenter	= 1,
	erBottom	= 2
	};

enum InsulationType
	{
	ilNone		= 0,
    ilInside	= 1,
    ilOutside	= 2,
	};


// Common defines used by the Geometry API
namespace FLM3Geo
	{
	class BlockCreator2d;
	class BlockCreator3d;

	typedef BlockCreator2d BlockCreator;

	enum ErrorStatus { eOK, eInvalid, eSkipGeoDLL };
	typedef ErrorStatus MakeBlockFunc(BlockCreator *blockCreator, LPCSTR blockName);
	typedef ErrorStatus MakeBlockFunc2d(BlockCreator2d *blockCreator, LPCSTR blockName);
	typedef ErrorStatus MakeBlockFunc3d(BlockCreator3d *blockCreator, LPCSTR blockName);
	};


enum GeometryType
	{
	gtNone			=	0x0000,
	gtRectangular	=	0x0001,
	gtCircular		=	0x0002
	};

enum FdView2d
	{
	fdv2dTop    = 0,
	fdv2dFront  = 1,
	fdv2dRight  = 2,
	fdv2dBottom = 3,
	fdv2dBack   = 4,
	fdv2dLeft   = 5
	};










// Moved here from "PanolLib/Defines.h"

enum TechType
	{
    cttNone		= -1,
    cttNeutral,
    cttFlanged,
    cttMaleFemale
	};

enum PipeType
	{
    cptNull		= -1,
    cptDuct		=  0,
    cptElbow,
    cptTee,
    cptCross,
    cptCorner,
    cptReducer,
    cptWye,
    cptFemale,
    cptMale,
    cptEndcap,
    cptStrTee,
    cptMMReducer,
    cptFFReducer,
    cptFMReducer,
    cptMFReducer,
    cptFFElbow,
    cptFMElbow,
    cptDummy,
    cptVirtual
	};

// Moved here from "PanolLib/LinkDef.h"

enum CpInstType
	{
    citNone,
    citSupply,
    citReturn,
    citBypass
	};


// Moved here from "PanolLib/LinkDef.h"

enum AirDirection
	{
	adSpec,
	adNorm
	};

enum SystemType
	{
	stUndefined		= 0x0000,

	// Ventpack
	stExhaust		= 0x0001,
	stSupply		= 0x0002,
	stIntake		= 0x0003,
	stOuttake		= 0x0004,
	stTransfer		= 0x0005,

	// Coolpack
	stCoolingPrimary	= 0x0100,
	stCoolingSecondary	= 0x0200,
	stCoolingDrycooler	= 0x0300,
	stHeatingPrimary	= 0x0400,
	stHeatingSecondary	= 0x0800
	};

inline bool IsSystemCooling(SystemType sysType)
	{  return (sysType >= stCoolingPrimary && sysType <= stHeatingSecondary) ? true : false;  };

inline bool IsSystemVentilation(SystemType sysType)
	{  return (sysType >= stExhaust && sysType <= stTransfer) ? true : false;  };


// Moved here from "PanolLib/PanolDef.h"

enum LibType
	{
	ltNone		= 0,
	ltVentpack	= 1,
	ltCoolpack	= 2
	};

enum GroupType
	{
	grtNone,
	grtRectangular,
	grtCircular,
	grtDiffuser,
	grtDiffWithBox,
	grtFireSecurity,
	grtAccesories,
	grtVentilator,
	grtOther,

	// Smokepack types
	grtSmpkDucting,
	grtSmpkAccessories,
	grtSmpkVentilators,
	grtSmpkSmokeDampers,

	// Ventpack types
	grtOutdoorGrilles,

	// Coolpack types
	grtCPCooling,
	grtCPHeating,
	grtCPTanks,
	grtCPPumps,
	grtCPAparatFitt,
	grtCPAdapters,

	// Cable Trays
	grtCableTrays,

	// Sanipack types
	grtSanTerminals,   // #21
	grtSanWashbasins,  // #22
	grtSanToilets,     // #23
	grtSanShowers,     // #24
	grtSanBathtubs,    // #25
	grtSanSinks,       // #26
	grtSanDrains,      // #27
	grtSanReservoirs   // #28
	};

enum CenterLineGroup
	{
	clgRectangular,
	clgCircular,
	clgDiffuser,
	clgOther
	};

enum ElementRole
	{
	rlNone,
	rlStraight,
	rlElbow,
	rlOffset,
	rl2DOffset,
	rlFlex,
	rlReducer,						// {{ Obsolete, use 'rlReducerAsymmetric' }}
	rlTransition,
	rlTransOffset,
	rlCouplFemale,					// -		|		MFA			// etVpcFemaleCoupling
	rlCouplMale,					// -		|		MF1			// etVpcMaleCoupling
	rlEndpoint,

    // New roles
	rlReducerSymmetric,				// US		|		USE
	rlReducerAsymmetric,			// UA		|		UAE

	rlTeeSymmetric,					// -		|		ATE / AYE	// etVpcTeeSymmetric
	rlTeeReducingStraight,			// TG		|		ARE			// etVpcTeeReducerSymmetric
	rlTeeReducingSkewed,			// TA		|		TC2			// etVpcTeeReducerSymmetric

	rlTeeStraightRect,				// TR1		|		TC1			// etVpcTeeRectConnectorSymmetric
	rlTeeReducingRect,				// TR1a		|		-
	rlTeeStraightCirc,				// TR2		|		TC3			// etVpcTeeAsymmetric
	rlTeeReducingCirc,				// TR2a		|		-

	rlCrossSymmetric,				// -		|		KXE			// etVpcCrossSymmetric
	rlCrossStraightRect,			// CR1		|		-
	rlCrossStraightCirc,			// CR2		|		CP1			// etVpcCrossAsymmetric

	rlTeeDoubleBend,				// TR3		|		-			// {{ maybe it should be Wye? }}
	rlTeeBranchBend,				// TR4		|		-			// {{ move to 'rlTeeStraight' }}

	rlWyePiece,						// -		|		HSE
	rlCorner3D						// TR6		|		-
	};

enum FlexProfile
	{
	flxProfRound,
	flxProfOval,
	flxProfALNOR
	};


//! elements types used in AutoLayout

enum ElemsType
	{
	eVentRect,
	eVentCirc,
	eCoolPipe,
	};

enum ElementType
	{
	etNone,

	etVprFirst,
	// Rectangular elements
	etVprStraight = etVprFirst,		// K
	etVprElbow,						// BS
	etVprReducerSymmetric,			// US
	etVprReducerAsymmetric,			// UA
	etVprTransitionSymmetric,		// RS
	etVprTransitionAsymmetric,		// RA
	etVprDeviationSymmetric,		// ES
	etVprStraightTeeRectBranch,		// TR1
	etVprReducingTeeRectBranch,		// TR1a
	etVprStraightTeeCircBranch,		// TR2
	etVprReducingTeeCircBranch,		// TR2a
	etVprBendTeeDoubleBranch,		// TR3
	etVprStraightTee,				// TG
	etVprSkewedTee,					// TA
	etVprTeeBranchBend,				// TR4
	etVprStraightCrossRectBranch,	// CR1
	etVprStraightCrossCircBranch,	// CR2
	etVpr3DCorner,					// TR6
	etVprLast = etVpr3DCorner,

	etVpcFirst,
	// Circular elements
	etVpcTube = etVpcFirst,			// Tube
	etVpcFlex,						// Flex
	etVpcBend,						// BGE
	etVpcReducerSymmetric,			// USE
	etVpcReducerAsymmetric,			// UAE
	etVpcOffset,					// OC1
	etVpcTeeSymmetric,				// ATE
	etVpcTeeAsymmetric,				// TC3
	etVpcTeeReducerSymmetric,		// ARE
	etVpcTeeRectConnectorSymmetric,	// TC1
	etVpcCrossSymmetric,			// KXE
	etVpcCrossAsymmetric,			// CP1
	etVpcYPiece,					// HSE
	etVpcFemaleCoupling,			// MFA
	etVpcMaleCoupling,				// MF1
	etVpcLast = etVpcMaleCoupling,

	etCpFirst,
	// Coolpack elements
	etCpPipe = etCpFirst,
	etCpReducer,
	etCpElbow,
	etCpStraightTee,
	etCpReducingTee,
	etCpCross,
	etCpYPiece,
	etCpCorner,
	etCpLast = etCpCorner,

	etLast = etCpLast
	};

// Finds teh ElemsType belonging to a given ElementType
inline bool ElementType2ElemsType( ElementType et, ElemsType &ect )
	{
	if( et >= etVprFirst && et <= etVprLast )
		{  ect = eVentRect;  return true;  }
	if( et >= etVpcFirst && et <= etVpcLast )
		{  ect = eVentCirc;  return true;  }
	if( et >= etCpFirst && et <= etCpLast )
		{  ect = eCoolPipe;  return true;  }
	return false;
	};

// Translates ElementRole to ElementType
inline ElementType EntRole2EntType( ElementRole er, ElemsType ect )
	{
	ElementType retVal = etNone;
	if( ect == eVentRect )
		{
		switch( er )
			{
			case rlStraight:			return etVprStraight;
			case rlElbow:				return etVprElbow;
			case rlOffset:				return etVprDeviationSymmetric;
			case rlTransition:			return etVprTransitionSymmetric;
			case rlTransOffset:			return etVprTransitionAsymmetric;

			case rlReducerSymmetric:	return etVprReducerSymmetric;
			case rlReducer:
			case rlReducerAsymmetric:	return etVprReducerAsymmetric;

			case rlTeeReducingStraight:	return etVprStraightTee;
			case rlTeeReducingSkewed:	return etVprSkewedTee;
			case rlTeeStraightRect:		return etVprStraightTeeRectBranch;
			case rlTeeReducingRect:		return etVprReducingTeeRectBranch;
			case rlTeeStraightCirc:		return etVprStraightTeeCircBranch;
			case rlTeeReducingCirc:		return etVprReducingTeeCircBranch;

			case rlCrossStraightRect:	return etVprStraightCrossRectBranch;
			case rlCrossStraightCirc:	return etVprStraightCrossCircBranch;

			case rlTeeDoubleBend:		return etVprBendTeeDoubleBranch;
			case rlTeeBranchBend:		return etVprTeeBranchBend;
			case rlCorner3D:			return etVpr3DCorner;
			};
		}
	else if( ect == eVentCirc )
		{
		switch( er )
			{
			case rlStraight:			return etVpcTube;
			case rlElbow:				return etVpcBend;
			case rlOffset:
			case rl2DOffset:			return etVpcOffset;
			case rlFlex:				return etVpcFlex;
			case rlCouplFemale:			return etVpcFemaleCoupling;
			case rlCouplMale:			return etVpcMaleCoupling;

			case rlReducerSymmetric:	return etVpcReducerSymmetric;
			case rlReducer:
			case rlReducerAsymmetric:	return etVpcReducerAsymmetric;

			case rlTeeSymmetric:		return etVpcTeeSymmetric;
			case rlTeeReducingStraight:
			case rlTeeReducingSkewed:	return etVpcTeeReducerSymmetric;
			case rlTeeStraightCirc:		return etVpcTeeAsymmetric;
			case rlTeeStraightRect:		return etVpcTeeRectConnectorSymmetric;

			case rlCrossSymmetric:		return etVpcCrossSymmetric;
			case rlCrossStraightCirc:	return etVpcCrossAsymmetric;

			case rlWyePiece:			return etVpcYPiece;
			};
		}
	else if( ect == eCoolPipe )
		{
		switch( er )
			{
			case rlStraight:			return etCpPipe;
			case rlElbow:				return etCpElbow;

			case rlReducer:
			case rlReducerSymmetric:
			case rlReducerAsymmetric:	return etCpReducer;

			case rlTeeSymmetric:		return etCpStraightTee;
			case rlTeeReducingStraight:
			case rlTeeReducingSkewed:
			case rlTeeStraightCirc:		return etCpReducingTee;

			case rlCrossSymmetric:
			case rlCrossStraightCirc:	return etCpCross;

			case rlWyePiece:			return etCpYPiece;
			case rlCorner3D:			return etCpCorner;
			};
		};
	return etNone;
	};

#ifdef __TODO__
// Translates PipeType to ElementType
inline ElementType PipeType2EntType( PipeType pt, TechType tt )
	{
	switch( pt )
		{
		case cptDuct:		return etCpPipe;

		case cptReducer:
		case cptMMReducer:	case cptFFReducer:
		case cptFMReducer:	case cptMFReducer:
			return etCpReducer;
		case cptElbow:
		case cptFFElbow:	case cptFMElbow:
			return etCpElbow;

		case cptStrTee:		return etCpStraightTee;
		case cptTee:		return etCpReducingTee;
		case cptCross:		return etCpCross;
		case cptWye:		return etCpYPiece;
		case cptCorner:		return etCpCorner;
		};
	return etNone;
	};
#endif


// Moved here from "FluidLib/Objects/FdLink.h"
typedef CStringA FdLinkId;


// Moved here from "PanolLib/LinkDef.h"

//! Enum which defines the type of the link.
enum LinkType
	{
	lktNone,
	lktRectFrame,
	lktRectMale,
	lktCircMale,
	lktCircFemale,
	lktRectBase,
	lktCircBase,
	lktFreeRect,
	lktFreeCirc,

	// New smokepack types
	lktSmkpMale,
	lktSmkpFemale,
	lktSmkpSingle,

    // CoolPack types
    lktCpNeutral,  //!< Neutral type link.
    lktCpMale,     //!< Male type link.
    lktCpFemale,   //!< Female type link.
    lktCpFlanged,  //!< Flanged type link.

	// New oval types
	lktOvalNeutral,
	lktOvalMale,
	lktOvalFemale
	};

//! Simple utility function to check if a given link type is male.
inline bool FdIsLinkMale(const LinkType &type)
	{  return type == lktRectMale || type == lktCircMale || type == lktCpMale || type == lktOvalMale;  };

//! Simple utility function to check if a given link type is female.
inline bool FdIsLinkFemale(const LinkType &type)
	{  return type == lktCircFemale || type == lktCpFemale || type == lktOvalFemale;  };


//! Enum which defines the flow type for the link.
enum cpFlowType
	{
    ftNone,				//!< Flow type is not defined.

    ftIn,				//!< Fluid is flowing into the link.
    ftOut,				//!< Fluid is flowing out of the link.
    ftInOut,			//!< Fluid can flow in or out from the link.
    ftOutIn,			//!< Fluid can flow in or out from the link.
    ftBlind,			//!< No fluid can flow through the link.

    ftSupply,			//!< Link can connect to supply systems.
    ftReturn,			//!< Link can connect to return systems.
    ftSupplyReturn,		//!< Link can connect either to supply or return systems.
    ftReturnSupply,		//!< Link can connect either to supply or return systems.
	};

//! Enum which defines the heating function of the link.
enum cpHeatFunc
	{
    hfNone,				//!< Link has no heating function.
    hfHeating,			//!< Link has heating function.
    hfCooling,			//!< Link has cooling function.
    hfHeatingCooling,	//!< Link has either heating or cooling function.
    hfCoolingHeating,	//!< Link has either heating or cooling function.
    hfBypass			//!< Link can connect to a bypass object.
	};

//! Enum which defines the the type of the power table.
enum PowerTableType
	{
    ptCPCooling,			//!< Table is filled with cooling powers.
    ptCPHeating,			//!< Table is filled with heating powers.
	ptCPPipe = ptCPCooling	//!< Table is filled with power on pipes.
	};


// Moved here from "FluidLib/Objects",
// "FdObject.h" and "FdSubObject.h".

#define fNone					0x00000000L

#define fNotInListing			0x00000001L
#define fFixNumber				0x00000002L
#define fModifiedNumber			0x00000004L
#define fActAsEndpoint			0x00000010L

#define fCustomSymbol			0x00000100L
#define fCustomName				0x00000200L
#define fCustomProducer			0x00000400L
#define fCustomPricelist		0x00000800L

#define fExplodedObject			0x00001000L
#define fCrossSectionedObject	0x00002000L     //!< this was formerly the same as 'fPwrTblModified'...
#define fReplicatedObject		0x00004000L		//!< value was also formerly 'fIsPlaceable' in Coolpack...

#define fPwrTblModified			0x00008000L		//!< Indicates that the power table was modified by user.
#define fAutosizeable			0x00010000L		//!< Indicates that object can be autosized.
#define fAutosizeEnabled		0x00020000L		//!< Indicates that object autosize flag can be changed.
#define fAdapter				0x00040000L		//!< Indicates that object is an adapter.


enum DimMode
	{
	// Flags for Ventpack
	dmfNone					= 0x0000,
	dmfConsig				= 0x0001,
	dmfNumber				= 0x0002,
	dmfDimLength			= 0x0004,
	dmfDimWidth				= 0x0008,
	dmfInfoFrame			= 0x0010,
	dmfDeleteOld			= 0x0020,

	// Flags for Coolpack
	dmfcNone				= dmfNone,
	dmfcSection				= 0x0100,
	dmfcAutoNumber			= 0x0200,
	dmfcInfoFrame			= dmfInfoFrame,
	dmfcDeleteOld			= dmfDeleteOld
	};





// Moved here from "FluidLib/FdSubObject.h"

enum FdPropStrType
	{
	fdPropSymbol = 0,   // MlString, overrideable
	fdPropName,         // MlString, overrideable
	fdPropDescription,  // MlString, overrideable
	fdPropProducer,     // MlString, overrideable
	fdPropPricelist,    // MlString, overrideable (default is CString-only)
	fdPropComment,      // MlString, user-defined

	fdPropNumber,		// CString-only

	fdPropSizeStr,      // MlString, generated
	fdPropTypeStr,      // MlString, generated
	fdPropNameStr,      // MlString, generated
	fdPropParamStr,     // MlString, generated

	fdPropNumCat,       // CString-only, generated
	fdPropGenCat,       // CString-only, generated
	fdPropFullCode,     // CString-only, generated
	fdPropCatPrice,     // CString-only, generated
	fdPropPurPrice,     // CString-only, generated
	fdPropMaxDisc       // CString-only, generated
	};





// Moved here from "PanolLib/LinkDef.h"

enum PLossType
	{
	pltDuct,
	pltDamper,
	pltEndpoint,
	pltVentilator,
	pltEndcap,

	// New smokepack types
	pltSmokeDamper,
	pltFireDamper,

	// New coolpack types
    pltCPPipe,
    pltCPChiller,
    pltCPRecipient,
    pltCPDryCooler,
    pltCPWWChiller,
    pltCPMembraneExch,
    pltCPCrossBuffTank2Sided,
    pltCPCrossBuffTankBypass,
    pltCPInlineBufferTank,
    pltCPExpansionVessel,
    pltCP2WayValve,
    pltCP3WayValve,
    pltCPThrottleValve,
    pltCPSafetyValveBlind,
    pltCPSafetyValve2WayBlind,
    pltCPPump,
    pltCPOrifice,
    pltCPInstrument,

	// More coolpack types
	pltCPCutoffValve,
	pltCPThMeasurementValve,
	pltCPManometer,
	pltCPThermometer,
	pltCPFilter,
	pltCPOneWayValve,
	pltCPDesilter,
	pltCPAirVent,

	// Yet more types
	pltCPConstFlowValve,
	pltCPConstPressValve,
	pltCPDiffPressCntrlValve,
	pltCPDiffPressReliefCntrlValve,

	// Acoustic
	pltSilencer
	};

inline bool IsTypeRecipient(PLossType type)
	{
	switch( type )
		{
		case pltCPRecipient:
		case pltCPWWChiller:
		case pltCPMembraneExch:
		case pltCPCrossBuffTank2Sided:
		case pltCPCrossBuffTankBypass:
			return true;
		};
	return false;
	};

inline bool IsTypeChiller(PLossType type)
	{
	switch( type )
		{
		case pltCPChiller:
		case pltCPDryCooler:
		case pltCPWWChiller:
		case pltCPMembraneExch:
		case pltCPCrossBuffTank2Sided:
		case pltCPCrossBuffTankBypass:
			return true;
		};
	return false;
	};

inline bool IsTypeRootChiller(PLossType type)
	{
	switch( type )
		{
		case pltCPChiller:
		case pltCPDryCooler:
			return true;
		};
	return false;
	};

inline bool IsTypeSrcRec(PLossType type)
	{
	switch( type )
		{
		case pltCPChiller:
		case pltCPRecipient:
		case pltCPDryCooler:
		case pltCPWWChiller:
		case pltCPMembraneExch:
		case pltCPCrossBuffTank2Sided:
		case pltCPCrossBuffTankBypass:
			return true;
		};
	return false;
	};

inline bool IsTypeValve(PLossType type)
	{
	switch( type )
		{
		case pltCP2WayValve:
		case pltCP3WayValve:
		case pltCPCutoffValve:
		case pltCPOneWayValve:
		case pltCPThrottleValve:
		case pltCPThMeasurementValve:
		case pltCPConstFlowValve:
		case pltCPConstPressValve:
		case pltCPDiffPressCntrlValve:
		case pltCPDiffPressReliefCntrlValve:
			return true;
		};
	return false;
	};

inline bool IsType3WayValve(PLossType type)
	{
	switch( type )
		{
		case pltCP3WayValve:
		return true;
		};
	return false;
	};

inline bool IsTypeBalanValve(PLossType type)
	{
	switch( type )
		{
		case pltCPThrottleValve:
		case pltCPThMeasurementValve:
		case pltCPConstFlowValve:
		case pltCPConstPressValve:
		case pltCPDiffPressCntrlValve:
		case pltCPDiffPressReliefCntrlValve:
			return true;
		};
	return false;
	};

inline bool IsTypeDiffValve(PLossType type)
	{
	switch( type )
		{
		case pltCPDiffPressCntrlValve:
		case pltCPDiffPressReliefCntrlValve:
			return true;
		};
	return false;
	};

inline bool IsTypeCntrlValve(PLossType type)
	{
	switch( type )
		{
		case pltCP2WayValve:
		case pltCP3WayValve:
		return true;
		};
	return false;
	};

inline bool IsTypePump(PLossType type)
	{	return type == pltCPPump;	};

inline bool IsTypeOneSided(PLossType type)
	{
	switch( type )
		{
		case pltCPPipe:
		case pltCPChiller:
		case pltCPRecipient:
		case pltCPDryCooler:
		case pltCPInlineBufferTank:
		// case pltCPExpansionVessel:
		case pltCP2WayValve:
		case pltCP3WayValve:
		case pltCPThrottleValve:
		case pltCPSafetyValveBlind:
		// case pltCPSafetyValve2WayBlind:
		case pltCPPump:
		case pltCPOrifice:
		case pltCPInstrument:
		case pltCPCutoffValve:
		case pltCPThMeasurementValve:
		case pltCPManometer:
		case pltCPThermometer:
		case pltCPFilter:
		case pltCPOneWayValve:
		case pltCPDesilter:
		case pltCPAirVent:
		case pltCPConstFlowValve:
		case pltCPConstPressValve:
		case pltCPDiffPressCntrlValve:
		case pltCPDiffPressReliefCntrlValve:
			return true;
		};
	return false;
	};

inline bool IsTypeHeatingCooling(PLossType type)
	{
	switch( type )
		{
        case pltCPWWChiller:
			return true;
		};
	return false;
	};

inline bool IsTypePrimarySecondary(PLossType type)
	{
	switch( type )
		{
        case pltCPCrossBuffTank2Sided:
        case pltCPCrossBuffTankBypass:
        case pltCPMembraneExch:
			return true;
		};
	return false;
	};

inline bool IsTypeInline(PLossType type)
	{
	switch( type )
		{
		case pltCPChiller:
		case pltCPDryCooler:
		case pltCPRecipient:
		case pltCPWWChiller:
		case pltCPMembraneExch:
		case pltCPCrossBuffTank2Sided:
			return false;
		};
	return true;
	};





// Strictly, this one does not belong here...
inline bool CpShowReduction(PLossType type)
	{
	switch( type )
		{
		case pltCPChiller:
		case pltCPRecipient:
		case pltCPDryCooler:
		case pltCPWWChiller:
		case pltCPMembraneExch:
		case pltCPCrossBuffTank2Sided:
		case pltCPCrossBuffTankBypass:
		case pltCPConstPressValve:
		case pltCPDiffPressCntrlValve:
		case pltCPDiffPressReliefCntrlValve:
			return true;
		};
	return false;
	};

#endif
