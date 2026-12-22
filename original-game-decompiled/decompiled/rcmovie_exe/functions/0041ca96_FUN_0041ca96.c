
/* ==== FUN_0041ca96 @ 0041ca96 ==== 
 * signature: undefined __cdecl FUN_0041ca96(int param_1)
 * body: 0041ca96-0041cb6f
 */

void __cdecl FUN_0041ca96(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x20) != -1) {
    iVar3 = FUN_004129ed(*(int *)(param_1 + 0x18));
    iVar2 = *(int *)(DAT_0043d820 + *(int *)(iVar1 + 0x20) * 0xc);
    iVar7 = *(int *)(iVar1 + 4);
    iVar6 = *(int *)(iVar1 + 8);
    iVar4 = FUN_004125d7(*(int *)(iVar1 + 0x20),*(int *)(iVar1 + 0x24));
    uVar8 = 1;
    iVar5 = FUN_00412999(iVar3);
    iVar5 = iVar5 + iVar6 / 2;
    iVar6 = FUN_00412946(iVar3);
    iVar6 = iVar6 + iVar7 / 2;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar4,iVar6,iVar5,uVar8);
    if (*(int *)(iVar1 + 0x24) < iVar2 + -1) {
      *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x24) = 0;
    }
  }
  return;
}


