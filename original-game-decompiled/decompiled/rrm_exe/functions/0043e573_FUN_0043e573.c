
/* ==== FUN_0043e573 @ 0043e573 ==== 
 * signature: undefined __cdecl FUN_0043e573(int * param_1)
 * body: 0043e573-0043e5f4
 */

void __cdecl FUN_0043e573(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  FUN_00438f0d(param_1[6]);
  piVar1 = (int *)FUN_00438f71(param_1[6]);
  uVar7 = 0;
  iVar4 = param_1[1] + *(int *)(DAT_0047d0a0 + 0x84) * piVar1[1];
  iVar3 = *param_1 + *(int *)(DAT_0047d0a0 + 0x80) * *piVar1;
  iVar6 = param_1[1];
  iVar5 = *param_1;
  iVar2 = FUN_004384d1();
  FUN_0042cb21(2,iVar2,iVar5,iVar6,iVar3,iVar4,uVar7);
  return;
}


