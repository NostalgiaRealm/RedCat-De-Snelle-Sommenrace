
/* ==== FUN_00441bf0 @ 00441bf0 ==== 
 * signature: undefined __cdecl FUN_00441bf0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 00441bf0-00441ce3
 */

void __cdecl
FUN_00441bf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 * 0xb0;
  iVar1 = *(int *)(DAT_004de6c8 + 0x6c + iVar4);
  if (7 < iVar1) {
    FUN_004611f0(s__s__d____No_more_sub_objects_ava_00493e58);
  }
  iVar2 = FUN_0044d2cf(param_4,param_5,param_6,param_7,param_8,param_9,param_2,param_3,FUN_0044d877)
  ;
  iVar3 = DAT_004de6c8 + iVar4;
  if ((iVar1 < 0) || (7 < iVar1)) {
    FUN_004611f0(s__s__d____illegal_sub_object_inde_00493ac0);
  }
  *(int *)(iVar3 + 0x4c + iVar1 * 4) = iVar2;
  *(undefined4 *)(DAT_005054c0 + 0xa1 + iVar2 * 0xa9) = 2;
  *(int *)(DAT_005054c0 + 0xc + iVar2 * 0xa9) = param_1;
  *(int *)(DAT_004de6c8 + 0x6c + iVar4) = *(int *)(DAT_004de6c8 + 0x6c + iVar4) + 1;
  return;
}


