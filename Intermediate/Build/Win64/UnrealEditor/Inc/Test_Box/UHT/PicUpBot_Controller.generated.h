// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PicUpBot_Controller.h"

#ifdef TEST_BOX_PicUpBot_Controller_generated_h
#error "PicUpBot_Controller.generated.h already included, missing '#pragma once' in PicUpBot_Controller.h"
#endif
#define TEST_BOX_PicUpBot_Controller_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class APicUpBot_Controller *****************************************************
TEST_BOX_API UClass* Z_Construct_UClass_APicUpBot_Controller_NoRegister();

#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PicUpBot_Controller_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPicUpBot_Controller(); \
	friend struct Z_Construct_UClass_APicUpBot_Controller_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TEST_BOX_API UClass* Z_Construct_UClass_APicUpBot_Controller_NoRegister(); \
public: \
	DECLARE_CLASS2(APicUpBot_Controller, AAIController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Test_Box"), Z_Construct_UClass_APicUpBot_Controller_NoRegister) \
	DECLARE_SERIALIZER(APicUpBot_Controller)


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PicUpBot_Controller_h_17_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API APicUpBot_Controller(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	APicUpBot_Controller(APicUpBot_Controller&&) = delete; \
	APicUpBot_Controller(const APicUpBot_Controller&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APicUpBot_Controller); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APicUpBot_Controller); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(APicUpBot_Controller) \
	NO_API virtual ~APicUpBot_Controller();


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PicUpBot_Controller_h_14_PROLOG
#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PicUpBot_Controller_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PicUpBot_Controller_h_17_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PicUpBot_Controller_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class APicUpBot_Controller;

// ********** End Class APicUpBot_Controller *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PicUpBot_Controller_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
