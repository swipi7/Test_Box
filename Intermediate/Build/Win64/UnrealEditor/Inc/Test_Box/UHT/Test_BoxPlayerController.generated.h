// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Test_BoxPlayerController.h"

#ifdef TEST_BOX_Test_BoxPlayerController_generated_h
#error "Test_BoxPlayerController.generated.h already included, missing '#pragma once' in Test_BoxPlayerController.h"
#endif
#define TEST_BOX_Test_BoxPlayerController_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ATest_BoxPlayerController ************************************************
TEST_BOX_API UClass* Z_Construct_UClass_ATest_BoxPlayerController_NoRegister();

#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxPlayerController_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATest_BoxPlayerController(); \
	friend struct Z_Construct_UClass_ATest_BoxPlayerController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TEST_BOX_API UClass* Z_Construct_UClass_ATest_BoxPlayerController_NoRegister(); \
public: \
	DECLARE_CLASS2(ATest_BoxPlayerController, APlayerController, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/Test_Box"), Z_Construct_UClass_ATest_BoxPlayerController_NoRegister) \
	DECLARE_SERIALIZER(ATest_BoxPlayerController)


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxPlayerController_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ATest_BoxPlayerController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATest_BoxPlayerController(ATest_BoxPlayerController&&) = delete; \
	ATest_BoxPlayerController(const ATest_BoxPlayerController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATest_BoxPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATest_BoxPlayerController); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ATest_BoxPlayerController) \
	NO_API virtual ~ATest_BoxPlayerController();


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxPlayerController_h_16_PROLOG
#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxPlayerController_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxPlayerController_h_19_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxPlayerController_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATest_BoxPlayerController;

// ********** End Class ATest_BoxPlayerController **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxPlayerController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
