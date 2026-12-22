
/* ==== FUN_0043f180 @ 0043f180 ==== 
 * signature: undefined __fastcall FUN_0043f180(int param_1)
 * body: 0043f180-0043f1ec
 */

/* WARNING: Removing unreachable block (ram,0x0043f193) */

void __fastcall FUN_0043f180(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(iVar1 + 4);
  for (iVar4 = iVar2; iVar4 != iVar3; iVar4 = iVar4 + 0x28) {
    FUN_0043d9f0(iVar4);
  }
  *(int *)(iVar1 + 8) = iVar2;
  return;
}


