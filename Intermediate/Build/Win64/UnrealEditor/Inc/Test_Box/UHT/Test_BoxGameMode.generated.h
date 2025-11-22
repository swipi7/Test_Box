// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Test_BoxGameMode.h"

#ifdef TEST_BOX_Test_BoxGameMode_generated_h
#error "Test_BoxGameMode.generated.h already included, missing '#pragma once' in Test_BoxGameMode.h"
#endif
#define TEST_BOX_Test_BoxGameMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ATest_BoxGameMode ********************************************************
TEST_BOX_API UClass* Z_Construct_UClass_ATest_BoxGameMode_NoRegister();

#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxGameMode_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATest_BoxGameMode(); \
	friend struct Z_Construct_UClass_ATest_BoxGameMode_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TEST_BOX_API UClass* Z_Construct_UClass_ATest_BoxGameMode_NoRegister(); \
public: \
	DECLARE_CLASS2(ATest_BoxGameMode, AGameModeBase, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Test_Box"), Z_Construct_UClass_ATest_BoxGameMode_NoRegister) \
	DECLARE_SERIALIZER(ATest_BoxGameMode)


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxGameMode_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATest_BoxGameMode(ATest_BoxGameMode&&) = delete; \
	ATest_BoxGameMode(const ATest_BoxGameMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATest_BoxGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATest_BoxGameMode); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(ATest_BoxGameMode) \
	NO_API virtual ~ATest_BoxGameMode();


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxGameMode_h_12_PROLOG
#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxGameMode_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxGameMode_h_15_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxGameMode_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATest_BoxGameMode;

// ********** End Class ATest_BoxGameMode **********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxGameMode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
