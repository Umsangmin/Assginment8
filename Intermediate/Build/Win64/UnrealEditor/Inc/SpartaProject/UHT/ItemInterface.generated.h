// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ItemInterface.h"

#ifdef SPARTAPROJECT_ItemInterface_generated_h
#error "ItemInterface.generated.h already included, missing '#pragma once' in ItemInterface.h"
#endif
#define SPARTAPROJECT_ItemInterface_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class UPrimitiveComponent;
struct FHitResult;

// ********** Begin Interface UItemInterface *******************************************************
#define FID_SpartaProject_Source_SpartaProject_Public_ItemInterface_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnItemEndOverlap); \
	DECLARE_FUNCTION(execOnItemOverlap);


SPARTAPROJECT_API UClass* Z_Construct_UClass_UItemInterface_NoRegister();

#define FID_SpartaProject_Source_SpartaProject_Public_ItemInterface_h_10_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	SPARTAPROJECT_API UItemInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UItemInterface(UItemInterface&&) = delete; \
	UItemInterface(const UItemInterface&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(SPARTAPROJECT_API, UItemInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UItemInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UItemInterface) \
	virtual ~UItemInterface() = default;


#define FID_SpartaProject_Source_SpartaProject_Public_ItemInterface_h_10_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUItemInterface(); \
	friend struct Z_Construct_UClass_UItemInterface_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SPARTAPROJECT_API UClass* Z_Construct_UClass_UItemInterface_NoRegister(); \
public: \
	DECLARE_CLASS2(UItemInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/SpartaProject"), Z_Construct_UClass_UItemInterface_NoRegister) \
	DECLARE_SERIALIZER(UItemInterface)


#define FID_SpartaProject_Source_SpartaProject_Public_ItemInterface_h_10_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_SpartaProject_Source_SpartaProject_Public_ItemInterface_h_10_GENERATED_UINTERFACE_BODY() \
	FID_SpartaProject_Source_SpartaProject_Public_ItemInterface_h_10_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_SpartaProject_Source_SpartaProject_Public_ItemInterface_h_10_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IItemInterface() {} \
public: \
	typedef UItemInterface UClassType; \
	typedef IItemInterface ThisClass; \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_SpartaProject_Source_SpartaProject_Public_ItemInterface_h_7_PROLOG
#define FID_SpartaProject_Source_SpartaProject_Public_ItemInterface_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SpartaProject_Source_SpartaProject_Public_ItemInterface_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_ItemInterface_h_10_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UItemInterface;

// ********** End Interface UItemInterface *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SpartaProject_Source_SpartaProject_Public_ItemInterface_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
