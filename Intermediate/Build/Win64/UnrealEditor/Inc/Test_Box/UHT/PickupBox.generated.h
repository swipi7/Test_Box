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
#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void MulticastDetach_Implementation(FVector NewLocation, FRotator NewRotation); \
	virtual void MulticastAttach_Implementation(AActor* NewHolder); \
	virtual void ServerDrop_Implementation(); \
	virtual void ServerPickup_Implementation(AActor* NewHolder); \
	DECLARE_FUNCTION(execOnOverlapEnd); \
	DECLARE_FUNCTION(execOnOverlapBegin); \
	DECLARE_FUNCTION(execOnRep_HoldingActor); \
	DECLARE_FUNCTION(execMulticastDetach); \
	DECLARE_FUNCTION(execMulticastAttach); \
	DECLARE_FUNCTION(execServerDrop); \
	DECLARE_FUNCTION(execServerPickup);


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_16_CALLBACK_WRAPPERS
TEST_BOX_API UClass* Z_Construct_UClass_APickupBox_NoRegister();

#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPickupBox(); \
	friend struct Z_Construct_UClass_APickupBox_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TEST_BOX_API UClass* Z_Construct_UClass_APickupBox_NoRegister(); \
public: \
	DECLARE_CLASS2(APickupBox, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Test_Box"), Z_Construct_UClass_APickupBox_NoRegister) \
	DECLARE_SERIALIZER(APickupBox) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		HoldingActor=NETFIELD_REP_START, \
		bIsHeld, \
		NETFIELD_REP_END=bIsHeld	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(NO_API)


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_16_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	APickupBox(APickupBox&&) = delete; \
	APickupBox(const APickupBox&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APickupBox); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APickupBox); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APickupBox) \
	NO_API virtual ~APickupBox();


#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_13_PROLOG
#define FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_16_CALLBACK_WRAPPERS \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_16_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class APickupBox;

// ********** End Class APickupBox *****************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Engine_5_Test_Box_Source_Test_Box_PickupBox_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
