
/* ==== FUN_00480960 @ 00480960 ==== 
 * signature: undefined __thiscall FUN_00480960(void * this, int param_1)
 * body: 00480960-00480ab6
 */

/* WARNING: Removing unreachable block (ram,0x004809b4) */

void __thiscall FUN_00480960(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *this_00;
  int iVar6;
  undefined4 *puVar7;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00482078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00481660(this,param_1);
  this_00 = (undefined1 *)((int)this + 0xc);
  local_4 = 0;
  *this_00 = *(undefined1 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  uVar5 = *(uint *)(param_1 + 0x14);
  if (this_00 == (undefined1 *)(param_1 + 0xc)) {
    if (uVar5 != 0) {
      FUN_00480c80();
    }
    FUN_00437060(this_00);
    iVar1 = *(int *)((int)this + 0x14) - uVar5;
    iVar6 = -1;
    if (iVar1 != -1) {
      iVar6 = iVar1;
    }
    if (iVar6 != 0) {
      FUN_00472bf0((undefined4 *)(uVar5 + *(int *)((int)this + 0x10)),
                   (undefined4 *)(uVar5 + iVar6 + *(int *)((int)this + 0x10)),iVar1 - iVar6);
      uVar5 = *(int *)((int)this + 0x14) - iVar6;
      uVar2 = FUN_00436f30(this_00,uVar5,'\0');
      if ((char)uVar2 != '\0') {
        FUN_00436f10(this_00,uVar5);
      }
    }
    FUN_00437060(this_00);
  }
  else {
    if (uVar5 != 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x10);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_00483b78;
      }
      if (*(byte *)((int)puVar3 + -1) < 0xfe) {
        FUN_00436440(this_00,'\x01');
        puVar3 = *(undefined4 **)(param_1 + 0x10);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = &DAT_00483b78;
        }
        *(undefined4 **)((int)this + 0x10) = puVar3;
        *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
        *(char *)((int)puVar3 + -1) = *(char *)((int)puVar3 + -1) + '\x01';
        goto LAB_00480a98;
      }
    }
    uVar2 = FUN_00436f30(this_00,uVar5,'\x01');
    if ((char)uVar2 != '\0') {
      puVar3 = *(undefined4 **)(param_1 + 0x10);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_00483b78;
      }
      puVar7 = *(undefined4 **)((int)this + 0x10);
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      *(uint *)((int)this + 0x14) = uVar5;
      *(undefined1 *)(uVar5 + *(int *)((int)this + 0x10)) = 0;
    }
  }
LAB_00480a98:
  *(undefined ***)this = &PTR_FUN_00484644;
  ExceptionList = local_c;
  return;
}


