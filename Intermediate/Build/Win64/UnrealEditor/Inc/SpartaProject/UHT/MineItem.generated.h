// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MineItem.h"

#ifdef SPARTAPROJECT_MineItem_generated_h
#error "MineItem.generated.h already included, missing '#pragma once' in MineItem.h"
#endif
#define SPARTAPROJECT_MineItem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AMineItem ****************************************************************
SPARTAPROJECT_API UClass* Z_Construct_UClass_AMineItem_NoRegister();

#define FID_SpartaProject_Source_SpartaProject_Public_MineItem_h_11_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAMineItem(); \
	friend struct Z_Construct_UClass_AMineItem_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SPARTAPROJECT_API UClass* Z_Construct_UClass_AMineItem_NoRegister(); \
public: \
	DECLARE_CLASS2(AMineItem, ABaseItem, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SpartaProject"), Z_Construct_UClass_AMineItem_NoRegister) \
	DECLARE_SERIALIZER(AMineItem)


#define FID_SpartaProject_Source_SpartaProject_Public_MineItem_h_11_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AMineItem(AMineItem&&) = delete; \
	AMineItem(const AMineItem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AMineItem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AMineItem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AMineItem) \
	NO_API virtual ~AMineItem();


#define FID_SpartaProject_Source_SpartaProject_Public_MineItem_h_8_PROLOG
#define FID_SpartaProject_Source_SpartaProject_Public_MineItem_h_11_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SpartaProject_Source_SpartaProject_Public_MineItem_h_11_INCLASS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_MineItem_h_11_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AMineItem;

// ********** End Class AMineItem ******************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SpartaProject_Source_SpartaProject_Public_MineItem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
