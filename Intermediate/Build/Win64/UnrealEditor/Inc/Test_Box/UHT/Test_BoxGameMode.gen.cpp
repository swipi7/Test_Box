// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Test_BoxGameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTest_BoxGameMode() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
TEST_BOX_API UClass* Z_Construct_UClass_ATest_BoxGameMode();
TEST_BOX_API UClass* Z_Construct_UClass_ATest_BoxGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_Test_Box();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ATest_BoxGameMode ********************************************************
void ATest_BoxGameMode::StaticRegisterNativesATest_BoxGameMode()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ATest_BoxGameMode;
UClass* ATest_BoxGameMode::GetPrivateStaticClass()
{
	using TClass = ATest_BoxGameMode;
	if (!Z_Registration_Info_UClass_ATest_BoxGameMode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("Test_BoxGameMode"),
			Z_Registration_Info_UClass_ATest_BoxGameMode.InnerSingleton,
			StaticRegisterNativesATest_BoxGameMode,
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
	return Z_Registration_Info_UClass_ATest_BoxGameMode.InnerSingleton;
}
UClass* Z_Construct_UClass_ATest_BoxGameMode_NoRegister()
{
	return ATest_BoxGameMode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ATest_BoxGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Simple GameMode for a third person game\n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Test_BoxGameMode.h" },
		{ "ModuleRelativePath", "Test_BoxGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Simple GameMode for a third person game" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATest_BoxGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ATest_BoxGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Test_Box,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATest_BoxGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATest_BoxGameMode_Statics::ClassParams = {
	&ATest_BoxGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008003ADu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATest_BoxGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ATest_BoxGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATest_BoxGameMode()
{
	if (!Z_Registration_Info_UClass_ATest_BoxGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATest_BoxGameMode.OuterSingleton, Z_Construct_UClass_ATest_BoxGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATest_BoxGameMode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATest_BoxGameMode);
ATest_BoxGameMode::~ATest_BoxGameMode() {}
// ********** End Class ATest_BoxGameMode **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxGameMode_h__Script_Test_Box_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATest_BoxGameMode, ATest_BoxGameMode::StaticClass, TEXT("ATest_BoxGameMode"), &Z_Registration_Info_UClass_ATest_BoxGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATest_BoxGameMode), 1649860590U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxGameMode_h__Script_Test_Box_2574391855(TEXT("/Script/Test_Box"),
	Z_CompiledInDeferFile_FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxGameMode_h__Script_Test_Box_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxGameMode_h__Script_Test_Box_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
