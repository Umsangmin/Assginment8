// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SpartaCharacter.h"

#ifdef SPARTAPROJECT_SpartaCharacter_generated_h
#error "SpartaCharacter.generated.h already included, missing '#pragma once' in SpartaCharacter.h"
#endif
#define SPARTAPROJECT_SpartaCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FInputActionValue;

// ********** Begin Class ASpartaCharacter *********************************************************
#define FID_SpartaProject_Source_SpartaProject_Public_SpartaCharacter_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execStopSprint); \
	DECLARE_FUNCTION(execStartSprint); \
	DECLARE_FUNCTION(execLook); \
	DECLARE_FUNCTION(execStopJump); \
	DECLARE_FUNCTION(execStartJump); \
	DECLARE_FUNCTION(execMove); \
	DECLARE_FUNCTION(execAddHealth); \
	DECLARE_FUNCTION(execGetHealth);


SPARTAPROJECT_API UClass* Z_Construct_UClass_ASpartaCharacter_NoRegister();

#define FID_SpartaProject_Source_SpartaProject_Public_SpartaCharacter_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASpartaCharacter(); \
	friend struct Z_Construct_UClass_ASpartaCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SPARTAPROJECT_API UClass* Z_Construct_UClass_ASpartaCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(ASpartaCharacter, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SpartaProject"), Z_Construct_UClass_ASpartaCharacter_NoRegister) \
	DECLARE_SERIALIZER(ASpartaCharacter)


#define FID_SpartaProject_Source_SpartaProject_Public_SpartaCharacter_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ASpartaCharacter(ASpartaCharacter&&) = delete; \
	ASpartaCharacter(const ASpartaCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASpartaCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASpartaCharacter); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASpartaCharacter) \
	NO_API virtual ~ASpartaCharacter();


#define FID_SpartaProject_Source_SpartaProject_Public_SpartaCharacter_h_12_PROLOG
#define FID_SpartaProject_Source_SpartaProject_Public_SpartaCharacter_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SpartaProject_Source_SpartaProject_Public_SpartaCharacter_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_SpartaCharacter_h_15_INCLASS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_SpartaCharacter_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ASpartaCharacter;

// ********** End Class ASpartaCharacter ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SpartaProject_Source_SpartaProject_Public_SpartaCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
