
/* ==== FUN_004225c0 @ 004225c0 ==== 
 * signature: undefined __stdcall FUN_004225c0(void)
 * body: 004225c0-004227e1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004225c0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_004d57cc * 0x10;
  DAT_004a8708 = (float)*(int *)(&DAT_00489e38 + iVar1);
  _DAT_004a8718 = 0xffffff;
  _DAT_004a8728 = ((float)*(int *)(&DAT_00489e40 + iVar1) - DAT_004a8708) * 0.7 + DAT_004a8708;
  DAT_004a870c = (float)*(int *)(&DAT_00489e3c + iVar1);
  _DAT_004a874c =
       ((float)*(int *)(&DAT_00489e44 + iVar1) - (float)*(int *)(&DAT_00489e3c + iVar1)) * 0.7 +
       DAT_004a870c;
  _DAT_004a872c = DAT_004a870c;
  _DAT_004a8730 = 0;
  _DAT_004a8734 = 0x3f800000;
  _DAT_004a8740 = 0x3f800000;
  _DAT_004a8744 = 0;
  _DAT_004a8750 = 0;
  _DAT_004a8754 = 0x3f800000;
  _DAT_004a871c = 0xff000000;
  _DAT_004a8710 = 0;
  _DAT_004a8714 = 0x3f800000;
  _DAT_004a8720 = 0;
  _DAT_004a8724 = 0;
  _DAT_004a8738 = 0xffffff;
  _DAT_004a873c = 0xff000000;
  _DAT_004a8758 = 0xffffff;
  _DAT_004a8760 = 0x3f800000;
  _DAT_004a8764 = 0x3f800000;
  _DAT_004a875c = 0xff000000;
  _DAT_004a877c = 0xff000000;
  _DAT_004a8770 = 0;
  _DAT_004a8774 = 0x3f800000;
  _DAT_004a8780 = 0;
  _DAT_004a8778 = 0xffffff;
  _DAT_004a8784 = 0x3f800000;
  _DAT_004a86f8 = (_DAT_004a8728 - DAT_004a8708) * 0.5 + DAT_004a8708;
  _DAT_004a8700 = (_DAT_004a874c - DAT_004a870c) * 0.5 + DAT_004a870c;
  puVar2 = &DAT_004a8708;
  puVar3 = &DAT_004a8790;
  _DAT_004a8748 = _DAT_004a8728;
  _DAT_004a8768 = DAT_004a8708;
  _DAT_004a876c = _DAT_004a874c;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


