// StdAfx.h : include file for standard system include
// files, or project specific include files that are
// used frequently, but are changed infrequently

#pragma once


#define WIN32_LEAN_AND_MEAN		// Exclude rarely-used stuff from Windows headers

#include <math.h>
#include <windows.h>

#include <assert.h>
#define ASSERT assert
class CStringA;


// Do not import FLM3Lib
#define FLM3LIB_API

// This should be moved elsewhere...
#define FLM3GEO_IMPORT

#ifdef FLM3GEO_EXPORT
#define FLM3GEO_API __declspec(dllexport)
#else
#define FLM3GEO_API __declspec(dllimport)
#endif
