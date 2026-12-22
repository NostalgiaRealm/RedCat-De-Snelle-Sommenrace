
/* ==== FUN_00445870 @ 00445870 ==== 
 * signature: undefined __cdecl FUN_00445870(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 00445870-00445972
 */

void __cdecl
FUN_00445870(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 * 0xb0;
  iVar1 = *(int *)(DAT_004e6030 + 0x6c + iVar4);
  if (7 < iVar1) {
    FUN_00465b80(s__s__d____No_more_sub_objects_ava_0049b3a8);
  }
  iVar2 = FUN_00451a0f(param_4,param_5,param_6,param_7,param_8,param_9,param_2,param_3,FUN_00451fb7)
  ;
  iVar3 = DAT_004e6030 + iVar4;
  if ((iVar1 < 0) || (7 < iVar1)) {
    FUN_00465b80(s__s__d____illegal_sub_object_inde_0049b010);
  }
  *(int *)(iVar3 + 0x4c + iVar1 * 4) = iVar2;
  iVar2 = iVar2 * 0xa9;
  *(undefined4 *)(DAT_0050ce28 + 0xa1 + iVar2) = 2;
  *(int *)(DAT_0050ce28 + 0xc + iVar2) = param_1;
  *(int *)(DAT_004e6030 + 0x6c + iVar4) = *(int *)(DAT_004e6030 + 0x6c + iVar4) + 1;
  FUN_004521f4(DAT_0050ce28 + iVar2);
  return;
}


