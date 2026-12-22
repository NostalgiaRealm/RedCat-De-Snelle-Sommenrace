
/* ==== FUN_004344a0 @ 004344a0 ==== 
 * signature: undefined __fastcall FUN_004344a0(int param_1)
 * body: 004344a0-004344f1
 */

/* WARNING: Removing unreachable block (ram,0x004344b3) */

void __fastcall FUN_004344a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(iVar1 + 4);
  for (iVar4 = iVar2; iVar4 != iVar3; iVar4 = iVar4 + 0x14) {
    FUN_0040b1d0(iVar4);
  }
  *(int *)(iVar1 + 8) = iVar2;
  return;
}


