
/* ==== FUN_00404840 @ 00404840 ==== 
 * signature: undefined __fastcall FUN_00404840(int param_1)
 * body: 00404840-00404881
 */

void __fastcall FUN_00404840(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00415b28();
  puVar1 = (undefined4 *)FUN_0042b780(*(int *)(param_1 + 0x49));
  *(undefined4 *)(param_1 + 0x4d) = *puVar1;
  iVar2 = FUN_0042b780(*(int *)(param_1 + 0x49));
  *(undefined4 *)(param_1 + 0x51) = *(undefined4 *)(iVar2 + 4);
  return;
}


