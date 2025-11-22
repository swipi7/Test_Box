// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PickupBox.h"

#ifdef TEST_BOX_PickupBox_generated_h
#error "PickupBox.generated.h already included, missing '#pragma once' in PickupBox.h"
#endif
#define TEST_BOX_PickupBox_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class UPrimitiveComponent;
struct FHitResult;

// ********** Begin Class APickupBox ***************************************************************
#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnOverlapEnd); \
	DECLARE_FUNCTION(execOnOverlapBegin);


TEST_BOX_API UClass* Z_Construct_UClass_APickupBox_NoRegister();

#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPickupBox(); \
	friend struct Z_Construct_UClass_APickupBox_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TEST_BOX_API UClass* Z_Construct_UClass_APickupBox_NoRegister(); \
public: \
	DECLARE_CLASS2(APickupBox, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Test_Box"), Z_Construct_UClass_APickupBox_NoRegister) \
	DECLARE_SERIALIZER(APickupBox)


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	APickupBox(APickupBox&&) = delete; \
	APickupBox(const APickupBox&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APickupBox); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APickupBox); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APickupBox) \
	NO_API virtual ~APickupBox();


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_12_PROLOG
#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_15_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class APickupBox;

// ********** End Class APickupBox *****************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
