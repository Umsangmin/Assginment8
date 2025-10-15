// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SpartaPlayerController.h"

#ifdef SPARTAPROJECT_SpartaPlayerController_generated_h
#error "SpartaPlayerController.generated.h already included, missing '#pragma once' in SpartaPlayerController.h"
#endif
#define SPARTAPROJECT_SpartaPlayerController_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UUserWidget;

// ********** Begin Class ASpartaPlayerController **************************************************
#define FID_SpartaProject_Source_SpartaProject_Public_SpartaPlayerController_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execStartGame); \
	DECLARE_FUNCTION(execShowMainMenu); \
	DECLARE_FUNCTION(execShowGameHUD); \
	DECLARE_FUNCTION(execOnExitButton); \
	DECLARE_FUNCTION(execGetHUDWidget);


SPARTAPROJECT_API UClass* Z_Construct_UClass_ASpartaPlayerController_NoRegister();

#define FID_SpartaProject_Source_SpartaProject_Public_SpartaPlayerController_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASpartaPlayerController(); \
	friend struct Z_Construct_UClass_ASpartaPlayerController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SPARTAPROJECT_API UClass* Z_Construct_UClass_ASpartaPlayerController_NoRegister(); \
public: \
	DECLARE_CLASS2(ASpartaPlayerController, APlayerController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SpartaProject"), Z_Construct_UClass_ASpartaPlayerController_NoRegister) \
	DECLARE_SERIALIZER(ASpartaPlayerController)


#define FID_SpartaProject_Source_SpartaProject_Public_SpartaPlayerController_h_13_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ASpartaPlayerController(ASpartaPlayerController&&) = delete; \
	ASpartaPlayerController(const ASpartaPlayerController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASpartaPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASpartaPlayerController); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASpartaPlayerController) \
	NO_API virtual ~ASpartaPlayerController();


#define FID_SpartaProject_Source_SpartaProject_Public_SpartaPlayerController_h_10_PROLOG
#define FID_SpartaProject_Source_SpartaProject_Public_SpartaPlayerController_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SpartaProject_Source_SpartaProject_Public_SpartaPlayerController_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_SpartaPlayerController_h_13_INCLASS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_SpartaPlayerController_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ASpartaPlayerController;

// ********** End Class ASpartaPlayerController ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SpartaProject_Source_SpartaProject_Public_SpartaPlayerController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
