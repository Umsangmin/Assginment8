// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SpawnVolume.h"

#ifdef SPARTAPROJECT_SpawnVolume_generated_h
#error "SpawnVolume.generated.h already included, missing '#pragma once' in SpawnVolume.h"
#endif
#define SPARTAPROJECT_SpawnVolume_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;

// ********** Begin Class ASpawnVolume *************************************************************
#define FID_SpartaProject_Source_SpartaProject_Public_SpawnVolume_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSpawnRandomItem);


SPARTAPROJECT_API UClass* Z_Construct_UClass_ASpawnVolume_NoRegister();

#define FID_SpartaProject_Source_SpartaProject_Public_SpawnVolume_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASpawnVolume(); \
	friend struct Z_Construct_UClass_ASpawnVolume_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SPARTAPROJECT_API UClass* Z_Construct_UClass_ASpawnVolume_NoRegister(); \
public: \
	DECLARE_CLASS2(ASpawnVolume, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SpartaProject"), Z_Construct_UClass_ASpawnVolume_NoRegister) \
	DECLARE_SERIALIZER(ASpawnVolume)


#define FID_SpartaProject_Source_SpartaProject_Public_SpawnVolume_h_13_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ASpawnVolume(ASpawnVolume&&) = delete; \
	ASpawnVolume(const ASpawnVolume&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASpawnVolume); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASpawnVolume); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASpawnVolume) \
	NO_API virtual ~ASpawnVolume();


#define FID_SpartaProject_Source_SpartaProject_Public_SpawnVolume_h_10_PROLOG
#define FID_SpartaProject_Source_SpartaProject_Public_SpawnVolume_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SpartaProject_Source_SpartaProject_Public_SpawnVolume_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_SpawnVolume_h_13_INCLASS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_SpawnVolume_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ASpawnVolume;

// ********** End Class ASpawnVolume ***************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SpartaProject_Source_SpartaProject_Public_SpawnVolume_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
