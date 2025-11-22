// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Test_BoxCharacter.h"

#ifdef TEST_BOX_Test_BoxCharacter_generated_h
#error "Test_BoxCharacter.generated.h already included, missing '#pragma once' in Test_BoxCharacter.h"
#endif
#define TEST_BOX_Test_BoxCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ATest_BoxCharacter *******************************************************
#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDoJumpEnd); \
	DECLARE_FUNCTION(execDoJumpStart); \
	DECLARE_FUNCTION(execDoLook); \
	DECLARE_FUNCTION(execDoMove);


TEST_BOX_API UClass* Z_Construct_UClass_ATest_BoxCharacter_NoRegister();

#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxCharacter_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATest_BoxCharacter(); \
	friend struct Z_Construct_UClass_ATest_BoxCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TEST_BOX_API UClass* Z_Construct_UClass_ATest_BoxCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(ATest_BoxCharacter, ACharacter, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/Test_Box"), Z_Construct_UClass_ATest_BoxCharacter_NoRegister) \
	DECLARE_SERIALIZER(ATest_BoxCharacter)


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxCharacter_h_24_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATest_BoxCharacter(ATest_BoxCharacter&&) = delete; \
	ATest_BoxCharacter(const ATest_BoxCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATest_BoxCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATest_BoxCharacter); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(ATest_BoxCharacter) \
	NO_API virtual ~ATest_BoxCharacter();


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxCharacter_h_21_PROLOG
#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxCharacter_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxCharacter_h_24_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxCharacter_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATest_BoxCharacter;

// ********** End Class ATest_BoxCharacter *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Engine_5_Test_Box_Source_Test_Box_Test_BoxCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
