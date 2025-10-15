// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "BigCoinItem.h"

#ifdef SPARTAPROJECT_BigCoinItem_generated_h
#error "BigCoinItem.generated.h already included, missing '#pragma once' in BigCoinItem.h"
#endif
#define SPARTAPROJECT_BigCoinItem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ABigCoinItem *************************************************************
SPARTAPROJECT_API UClass* Z_Construct_UClass_ABigCoinItem_NoRegister();

#define FID_SpartaProject_Source_SpartaProject_Public_BigCoinItem_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesABigCoinItem(); \
	friend struct Z_Construct_UClass_ABigCoinItem_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SPARTAPROJECT_API UClass* Z_Construct_UClass_ABigCoinItem_NoRegister(); \
public: \
	DECLARE_CLASS2(ABigCoinItem, ACoinItem, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SpartaProject"), Z_Construct_UClass_ABigCoinItem_NoRegister) \
	DECLARE_SERIALIZER(ABigCoinItem)


#define FID_SpartaProject_Source_SpartaProject_Public_BigCoinItem_h_10_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ABigCoinItem(ABigCoinItem&&) = delete; \
	ABigCoinItem(const ABigCoinItem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ABigCoinItem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ABigCoinItem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ABigCoinItem) \
	NO_API virtual ~ABigCoinItem();


#define FID_SpartaProject_Source_SpartaProject_Public_BigCoinItem_h_7_PROLOG
#define FID_SpartaProject_Source_SpartaProject_Public_BigCoinItem_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SpartaProject_Source_SpartaProject_Public_BigCoinItem_h_10_INCLASS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_BigCoinItem_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ABigCoinItem;

// ********** End Class ABigCoinItem ***************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SpartaProject_Source_SpartaProject_Public_BigCoinItem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
