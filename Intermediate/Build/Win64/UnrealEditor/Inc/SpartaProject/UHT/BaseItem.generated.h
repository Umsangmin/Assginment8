// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "BaseItem.h"

#ifdef SPARTAPROJECT_BaseItem_generated_h
#error "BaseItem.generated.h already included, missing '#pragma once' in BaseItem.h"
#endif
#define SPARTAPROJECT_BaseItem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ABaseItem ****************************************************************
SPARTAPROJECT_API UClass* Z_Construct_UClass_ABaseItem_NoRegister();

#define FID_SpartaProject_Source_SpartaProject_Public_BaseItem_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesABaseItem(); \
	friend struct Z_Construct_UClass_ABaseItem_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SPARTAPROJECT_API UClass* Z_Construct_UClass_ABaseItem_NoRegister(); \
public: \
	DECLARE_CLASS2(ABaseItem, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SpartaProject"), Z_Construct_UClass_ABaseItem_NoRegister) \
	DECLARE_SERIALIZER(ABaseItem) \
	virtual UObject* _getUObject() const override { return const_cast<ABaseItem*>(this); }


#define FID_SpartaProject_Source_SpartaProject_Public_BaseItem_h_13_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ABaseItem(ABaseItem&&) = delete; \
	ABaseItem(const ABaseItem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ABaseItem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ABaseItem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ABaseItem) \
	NO_API virtual ~ABaseItem();


#define FID_SpartaProject_Source_SpartaProject_Public_BaseItem_h_10_PROLOG
#define FID_SpartaProject_Source_SpartaProject_Public_BaseItem_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SpartaProject_Source_SpartaProject_Public_BaseItem_h_13_INCLASS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_BaseItem_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ABaseItem;

// ********** End Class ABaseItem ******************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SpartaProject_Source_SpartaProject_Public_BaseItem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
