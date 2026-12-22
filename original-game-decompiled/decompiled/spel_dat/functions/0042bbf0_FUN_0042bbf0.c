
/* ==== FUN_0042bbf0 @ 0042bbf0 ==== 
 * signature: undefined __cdecl FUN_0042bbf0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 0042bbf0-0042bcda
 */

void __cdecl
FUN_0042bbf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 unaff_retaddr;
  undefined4 uVar1;
  undefined4 uVar2;
  
  DAT_004feee4 = param_2;
  DAT_004feee8 = param_3;
  DAT_004feeec = param_4;
  DAT_004feef0 = param_5;
  DAT_004feef4 = param_6;
  uVar2 = 1;
  DAT_004feee0 = param_1;
  DAT_004feef8 = param_7;
  DAT_004feefc = param_8;
  FUN_0048c670(1,0,param_1,unaff_retaddr);
  uVar1 = 1;
  FUN_0048c670(1,1,DAT_004feee4,uVar2);
  uVar2 = 1;
  FUN_0048c670(1,2,DAT_004feee8,uVar1);
  uVar1 = 1;
  FUN_0048c670(1,3,DAT_004feeec,uVar2);
  uVar2 = 1;
  FUN_0048c670(1,4,DAT_004feef0,uVar1);
  FUN_0048c670(1,5,DAT_004feef4,uVar2);
  uVar2 = 1;
  FUN_0048c670(1,6,DAT_004feef8,unaff_retaddr);
  FUN_0048c670(1,7,DAT_004feefc,uVar2);
  DAT_004fef04 = 1;
  DAT_004fef08 = param_9;
  DAT_004fef10 = 1;
  return;
}


