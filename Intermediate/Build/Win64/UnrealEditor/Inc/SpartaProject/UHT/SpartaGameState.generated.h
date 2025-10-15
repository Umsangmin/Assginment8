// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SpartaGameState.h"

#ifdef SPARTAPROJECT_SpartaGameState_generated_h
#error "SpartaGameState.generated.h already included, missing '#pragma once' in SpartaGameState.h"
#endif
#define SPARTAPROJECT_SpartaGameState_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ASpartaGameState *********************************************************
#define FID_SpartaProject_Source_SpartaProject_Public_SpartaGameState_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnWaveTimeUp); \
	DECLARE_FUNCTION(execStartWave); \
	DECLARE_FUNCTION(execOnGameOver); \
	DECLARE_FUNCTION(execAddScore); \
	DECLARE_FUNCTION(execGetScore);


SPARTAPROJECT_API UClass* Z_Construct_UClass_ASpartaGameState_NoRegister();

#define FID_SpartaProject_Source_SpartaProject_Public_SpartaGameState_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASpartaGameState(); \
	friend struct Z_Construct_UClass_ASpartaGameState_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SPARTAPROJECT_API UClass* Z_Construct_UClass_ASpartaGameState_NoRegister(); \
public: \
	DECLARE_CLASS2(ASpartaGameState, AGameState, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SpartaProject"), Z_Construct_UClass_ASpartaGameState_NoRegister) \
	DECLARE_SERIALIZER(ASpartaGameState)


#define FID_SpartaProject_Source_SpartaProject_Public_SpartaGameState_h_10_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ASpartaGameState(ASpartaGameState&&) = delete; \
	ASpartaGameState(const ASpartaGameState&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASpartaGameState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASpartaGameState); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASpartaGameState) \
	NO_API virtual ~ASpartaGameState();


#define FID_SpartaProject_Source_SpartaProject_Public_SpartaGameState_h_7_PROLOG
#define FID_SpartaProject_Source_SpartaProject_Public_SpartaGameState_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SpartaProject_Source_SpartaProject_Public_SpartaGameState_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_SpartaGameState_h_10_INCLASS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_SpartaGameState_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ASpartaGameState;

// ********** End Class ASpartaGameState ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SpartaProject_Source_SpartaProject_Public_SpartaGameState_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
