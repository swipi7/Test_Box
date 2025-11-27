// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTest_Box_init() {}
	TEST_BOX_API UFunction* Z_Construct_UDelegateFunction_Test_Box_OnEnemyDied__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_Test_Box;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_Test_Box()
	{
		if (!Z_Registration_Info_UPackage__Script_Test_Box.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_Test_Box_OnEnemyDied__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/Test_Box",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0x3C88257D,
				0x1CD65ABD,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_Test_Box.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_Test_Box.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_Test_Box(Z_Construct_UPackage__Script_Test_Box, TEXT("/Script/Test_Box"), Z_Registration_Info_UPackage__Script_Test_Box, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x3C88257D, 0x1CD65ABD));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
