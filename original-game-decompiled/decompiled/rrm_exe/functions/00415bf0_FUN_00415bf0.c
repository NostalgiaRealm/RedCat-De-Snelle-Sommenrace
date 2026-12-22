
/* ==== FUN_00415bf0 @ 00415bf0 ==== 
 * signature: undefined __thiscall FUN_00415bf0(void * this, int param_1)
 * body: 00415bf0-00415e73
 */

void __thiscall FUN_00415bf0(void *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *this_00;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar1 = param_1;
  iVar5 = param_1;
  pvVar2 = (void *)FUN_0041b110();
  FUN_00449e40(pvVar2,iVar5);
  iVar4 = 1;
  iVar5 = (3 - param_1) * 3;
  do {
    iVar6 = iVar5;
    pvVar2 = (void *)FUN_004189d0(this,iVar4);
    FUN_00415a30(pvVar2,iVar6);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xb);
  iVar4 = FUN_0041b110();
  iVar4 = FUN_0041c080(iVar4);
  iVar4 = iVar4 + iVar5;
  pvVar2 = (void *)FUN_004189d0(this,0);
  FUN_00415a30(pvVar2,iVar4);
  if (param_1 == 3) {
    uVar7 = 0;
    iVar5 = 0;
    pvVar2 = (void *)FUN_00415b60();
    pvVar2 = (void *)FUN_004189d0(pvVar2,iVar5);
    FUN_00415a50(pvVar2,uVar7);
  }
  pvVar2 = (void *)((int)this + 0xf1);
  param_1 = 8;
  do {
    if (iVar1 == 3) {
LAB_00415c8f:
      iVar5 = FUN_0041dfe0((int)this + 1);
      uVar3 = FUN_0044dcd4();
      FUN_00415a50(pvVar2,iVar5 + 0x14 + (int)uVar3 % 0x23);
    }
    else {
      iVar5 = FUN_0041dfe0((int)this + 1);
      iVar4 = FUN_0041dfe0((int)pvVar2);
      if (iVar5 < iVar4) goto LAB_00415c8f;
    }
    pvVar2 = (void *)((int)pvVar2 + 0x50);
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  pvVar2 = (void *)((int)this + 0x51);
  FUN_00415a50(pvVar2,10000);
  this_00 = (void *)((int)this + 0xa1);
  FUN_00415a50(this_00,10000);
  FUN_00418940((int)this);
  if (iVar1 == 1) {
    iVar5 = FUN_0041b110();
    FUN_0041c2e0(iVar5);
    iVar5 = FUN_004189f0(this,3);
    iVar5 = FUN_0041dfe0(iVar5);
    FUN_00415a50(pvVar2,iVar5 + 0x19);
    iVar5 = FUN_004189f0(this,3);
    iVar5 = FUN_0041dfe0(iVar5);
    FUN_00415a50(this_00,iVar5 + 0x14);
    iVar5 = 0;
    this_00 = (void *)FUN_004189f0(this,3);
  }
  else if (iVar1 == 2) {
    iVar5 = FUN_0041b110();
    FUN_0041c2e0(iVar5);
    iVar5 = FUN_004189f0(this,4);
    iVar5 = FUN_0041dfe0(iVar5);
    FUN_00415a50(pvVar2,iVar5 + -1);
    iVar5 = FUN_004189f0(this,4);
    iVar5 = FUN_0041dfe0(iVar5);
    iVar5 = iVar5 + -2;
  }
  else {
    if (iVar1 != 3) {
      FUN_004265ba((byte *)s___s__d__Illegal_league__d_00466014);
      goto LAB_00415de5;
    }
    iVar5 = FUN_0041b110();
    FUN_0041c2e0(iVar5);
    iVar5 = FUN_004189f0(this,8);
    iVar5 = FUN_0041dfe0(iVar5);
    FUN_00415a50(pvVar2,iVar5 + -1);
    iVar5 = FUN_004189f0(this,8);
    iVar5 = FUN_0041dfe0(iVar5);
    iVar5 = iVar5 + -2;
  }
  FUN_00415a50(this_00,iVar5);
LAB_00415de5:
  FUN_00418940((int)this);
  FUN_004262e6(&DAT_0046600c);
  if (iVar1 == 2) {
    iVar5 = 0;
    pvVar2 = (void *)FUN_00415b60();
    iVar5 = FUN_004189d0(pvVar2,iVar5);
    iVar5 = FUN_00415a70(iVar5);
    if (iVar5 == 6) {
      return;
    }
    iVar5 = 6;
  }
  else {
    if (iVar1 != 1) {
      return;
    }
    iVar5 = 0;
    pvVar2 = (void *)FUN_00415b60();
    iVar5 = FUN_004189d0(pvVar2,iVar5);
    iVar5 = FUN_00415a70(iVar5);
    if (iVar5 == 3) {
      return;
    }
    iVar5 = 3;
  }
  pvVar2 = (void *)FUN_00415b60();
  iVar5 = FUN_004189f0(pvVar2,iVar5);
  uVar7 = FUN_0041dfe0(iVar5);
  iVar5 = 0;
  pvVar2 = (void *)FUN_00415b60();
  pvVar2 = (void *)FUN_004189d0(pvVar2,iVar5);
  FUN_00415a50(pvVar2,uVar7);
  FUN_00418940((int)this);
  return;
}


