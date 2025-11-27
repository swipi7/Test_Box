// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PickUpBot.h"

#ifdef TEST_BOX_PickUpBot_generated_h
#error "PickUpBot.generated.h already included, missing '#pragma once' in PickUpBot.h"
#endif
#define TEST_BOX_PickUpBot_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class APickUpBot ***************************************************************
TEST_BOX_API UClass* Z_Construct_UClass_APickUpBot_NoRegister();

#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickUpBot_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPickUpBot(); \
	friend struct Z_Construct_UClass_APickUpBot_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TEST_BOX_API UClass* Z_Construct_UClass_APickUpBot_NoRegister(); \
public: \
	DECLARE_CLASS2(APickUpBot, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Test_Box"), Z_Construct_UClass_APickUpBot_NoRegister) \
	DECLARE_SERIALIZER(APickUpBot)


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickUpBot_h_13_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	APickUpBot(APickUpBot&&) = delete; \
	APickUpBot(const APickUpBot&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APickUpBot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APickUpBot); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APickUpBot) \
	NO_API virtual ~APickUpBot();


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickUpBot_h_10_PROLOG
#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickUpBot_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickUpBot_h_13_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickUpBot_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class APickUpBot;

// ********** End Class APickUpBot *****************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickUpBot_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
