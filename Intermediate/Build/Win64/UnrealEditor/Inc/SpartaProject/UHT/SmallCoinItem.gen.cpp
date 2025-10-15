// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SmallCoinItem.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSmallCoinItem() {}

// ********** Begin Cross Module References ********************************************************
SPARTAPROJECT_API UClass* Z_Construct_UClass_ACoinItem();
SPARTAPROJECT_API UClass* Z_Construct_UClass_ASmallCoinItem();
SPARTAPROJECT_API UClass* Z_Construct_UClass_ASmallCoinItem_NoRegister();
UPackage* Z_Construct_UPackage__Script_SpartaProject();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ASmallCoinItem ***********************************************************
void ASmallCoinItem::StaticRegisterNativesASmallCoinItem()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ASmallCoinItem;
UClass* ASmallCoinItem::GetPrivateStaticClass()
{
	using TClass = ASmallCoinItem;
	if (!Z_Registration_Info_UClass_ASmallCoinItem.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SmallCoinItem"),
			Z_Registration_Info_UClass_ASmallCoinItem.InnerSingleton,
			StaticRegisterNativesASmallCoinItem,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_ASmallCoinItem.InnerSingleton;
}
UClass* Z_Construct_UClass_ASmallCoinItem_NoRegister()
{
	return ASmallCoinItem::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ASmallCoinItem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "SmallCoinItem.h" },
		{ "ModuleRelativePath", "Public/SmallCoinItem.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASmallCoinItem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ASmallCoinItem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACoinItem,
	(UObject* (*)())Z_Construct_UPackage__Script_SpartaProject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASmallCoinItem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASmallCoinItem_Statics::ClassParams = {
	&ASmallCoinItem::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASmallCoinItem_Statics::Class_MetaDataParams), Z_Construct_UClass_ASmallCoinItem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASmallCoinItem()
{
	if (!Z_Registration_Info_UClass_ASmallCoinItem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASmallCoinItem.OuterSingleton, Z_Construct_UClass_ASmallCoinItem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASmallCoinItem.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASmallCoinItem);
ASmallCoinItem::~ASmallCoinItem() {}
// ********** End Class ASmallCoinItem *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_SmallCoinItem_h__Script_SpartaProject_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASmallCoinItem, ASmallCoinItem::StaticClass, TEXT("ASmallCoinItem"), &Z_Registration_Info_UClass_ASmallCoinItem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASmallCoinItem), 1568890302U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_SmallCoinItem_h__Script_SpartaProject_2356630026(TEXT("/Script/SpartaProject"),
	Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_SmallCoinItem_h__Script_SpartaProject_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_SmallCoinItem_h__Script_SpartaProject_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
