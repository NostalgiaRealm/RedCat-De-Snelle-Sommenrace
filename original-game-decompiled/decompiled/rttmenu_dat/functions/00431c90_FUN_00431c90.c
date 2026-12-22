
/* ==== FUN_00431c90 @ 00431c90 ==== 
 * signature: undefined __cdecl FUN_00431c90(int param_1)
 * body: 00431c90-00431d34
 */

void __cdecl FUN_00431c90(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint unaff_EDI;
  uint uVar8;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x1d) != -1) {
    iVar3 = FUN_0042b6d0(*(int *)(param_1 + 0x18));
    iVar2 = *(int *)(DAT_00473560 + *(int *)(iVar1 + 0x1d) * 0xc);
    iVar7 = *(int *)(iVar1 + 4);
    iVar6 = *(int *)(iVar1 + 8);
    iVar4 = FUN_0042b2a0(*(int *)(iVar1 + 0x1d),*(int *)(iVar1 + 0x21));
    uVar8 = 1;
    iVar5 = FUN_0042b670(iVar3);
    iVar5 = iVar5 + iVar6 / 2;
    iVar6 = FUN_0042b610(iVar3);
    iVar6 = iVar6 + iVar7 / 2;
    iVar7 = FUN_0042add0();
    FUN_00427340(iVar7,iVar4,iVar6,iVar5,uVar8,unaff_EDI);
    if (*(int *)(iVar1 + 0x21) < iVar2 + -1) {
      *(int *)(iVar1 + 0x21) = *(int *)(iVar1 + 0x21) + 1;
      return;
    }
    *(undefined4 *)(iVar1 + 0x21) = 0;
  }
  return;
}


