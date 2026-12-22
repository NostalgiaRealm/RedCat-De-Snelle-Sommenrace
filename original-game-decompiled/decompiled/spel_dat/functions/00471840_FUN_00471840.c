
/* ==== FUN_00471840 @ 00471840 ==== 
 * signature: undefined __fastcall FUN_00471840(int param_1)
 * body: 00471840-004718a2
 */

void __fastcall FUN_00471840(int param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_ESI;
  
  uVar1 = FUN_00471b40(param_1);
  if (uVar1 != 0) {
    FUN_00473570((uint)(*(int *)(param_1 + 0x54) != 0),
                 (byte *)s__s___d__Sound_engine_not_yet_att_004c21b8);
    iVar2 = FUN_004717f0((*(int *)(*(int *)(param_1 + 0x54) + 0x270) * *(int *)(param_1 + 0x48)) /
                         100);
    FUN_0048eb90(*(int *)(param_1 + 0x38),iVar2,unaff_ESI);
  }
  return;
}


