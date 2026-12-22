
/* ==== FUN_0043f628 @ 0043f628 ==== 
 * signature: undefined __cdecl FUN_0043f628(int param_1)
 * body: 0043f628-0043f6e0
 */

void __cdecl FUN_0043f628(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = FUN_00438f0d(*(int *)(param_1 + 0x18));
  iVar6 = piVar1[1];
  iVar5 = piVar1[2];
  iVar3 = FUN_00438af7(*piVar1,0);
  uVar7 = 1;
  iVar4 = FUN_00438eb9(iVar2);
  iVar4 = iVar4 + iVar5 / 2;
  iVar5 = FUN_00438e66(iVar2);
  iVar5 = iVar5 + iVar6 / 2;
  iVar6 = FUN_004384d1();
  FUN_0042d85e(iVar6,iVar3,iVar5,iVar4,uVar7);
  if (piVar1[4] != 0) {
    FUN_004389fa(iVar2,piVar1[5],piVar1[6],piVar1[6],piVar1[7]);
  }
  return;
}


