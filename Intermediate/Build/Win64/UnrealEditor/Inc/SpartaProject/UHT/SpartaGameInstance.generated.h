// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SpartaGameInstance.h"

#ifdef SPARTAPROJECT_SpartaGameInstance_generated_h
#error "SpartaGameInstance.generated.h already included, missing '#pragma once' in SpartaGameInstance.h"
#endif
#define SPARTAPROJECT_SpartaGameInstance_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class USpartaGameInstance ******************************************************
#define FID_SpartaProject_Source_SpartaProject_Public_SpartaGameInstance_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAddToScore);


SPARTAPROJECT_API UClass* Z_Construct_UClass_USpartaGameInstance_NoRegister();

#define FID_SpartaProject_Source_SpartaProject_Public_SpartaGameInstance_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSpartaGameInstance(); \
	friend struct Z_Construct_UClass_USpartaGameInstance_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SPARTAPROJECT_API UClass* Z_Construct_UClass_USpartaGameInstance_NoRegister(); \
public: \
	DECLARE_CLASS2(USpartaGameInstance, UGameInstance, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/SpartaProject"), Z_Construct_UClass_USpartaGameInstance_NoRegister) \
	DECLARE_SERIALIZER(USpartaGameInstance)


#define FID_SpartaProject_Source_SpartaProject_Public_SpartaGameInstance_h_10_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	USpartaGameInstance(USpartaGameInstance&&) = delete; \
	USpartaGameInstance(const USpartaGameInstance&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USpartaGameInstance); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USpartaGameInstance); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(USpartaGameInstance) \
	NO_API virtual ~USpartaGameInstance();


#define FID_SpartaProject_Source_SpartaProject_Public_SpartaGameInstance_h_7_PROLOG
#define FID_SpartaProject_Source_SpartaProject_Public_SpartaGameInstance_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SpartaProject_Source_SpartaProject_Public_SpartaGameInstance_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_SpartaGameInstance_h_10_INCLASS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_SpartaGameInstance_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USpartaGameInstance;

// ********** End Class USpartaGameInstance ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SpartaProject_Source_SpartaProject_Public_SpartaGameInstance_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
