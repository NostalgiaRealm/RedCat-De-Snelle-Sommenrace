
/* ==== FUN_0043ed30 @ 0043ed30 ==== 
 * signature: undefined4 * __thiscall FUN_0043ed30(void * this, undefined4 * param_1)
 * body: 0043ed30-0043ee93
 */

/* WARNING: Removing unreachable block (ram,0x0043ed8d) */

undefined4 * __thiscall FUN_0043ed30(void *this,undefined4 *param_1)

{
  undefined4 *this_00;
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 *local_14;
  undefined4 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049da98;
  local_c = ExceptionList;
  local_14 = &DAT_00508a68;
  ExceptionList = &local_c;
  local_10 = this;
  FUN_0049136b(this,&local_14);
  this_00 = (undefined4 *)((int)this + 0xc);
  uVar1 = *(undefined1 *)param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)this_00 = uVar1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  uVar7 = param_1[2];
  local_4 = 0;
  if (this_00 == param_1) {
    if (uVar7 != 0) {
      FUN_0048fac7();
    }
    FUN_0042b9f0(this_00);
    iVar2 = *(int *)((int)this + 0x14) - uVar7;
    iVar8 = -1;
    if (iVar2 != -1) {
      iVar8 = iVar2;
    }
    if (iVar8 != 0) {
      puVar6 = (undefined4 *)(uVar7 + *(int *)((int)this + 0x10));
      FUN_00490b40(puVar6,(undefined4 *)(iVar8 + (int)puVar6),iVar2 - iVar8);
      uVar7 = *(int *)((int)this + 0x14) - iVar8;
      uVar3 = FUN_0040b320(this_00,uVar7,'\0');
      if ((char)uVar3 != '\0') {
        FUN_0040b300(this_00,uVar7);
      }
    }
    FUN_0042b9f0(this_00);
  }
  else {
    if (uVar7 != 0) {
      puVar4 = (undefined1 *)param_1[1];
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_004a054c;
      }
      if ((byte)puVar4[-1] < 0xfe) {
        FUN_0040b210(this_00,'\x01');
        puVar4 = (undefined1 *)param_1[1];
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_004a054c;
        }
        *(undefined1 **)((int)this + 0x10) = puVar4;
        *(undefined4 *)((int)this + 0x14) = param_1[2];
        *(undefined4 *)((int)this + 0x18) = param_1[3];
        puVar4[-1] = puVar4[-1] + '\x01';
        goto LAB_0043edeb;
      }
    }
    uVar3 = FUN_0040b320(this_00,uVar7,'\x01');
    if ((char)uVar3 != '\0') {
      puVar6 = (undefined4 *)param_1[1];
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)&DAT_004a054c;
      }
      puVar9 = *(undefined4 **)((int)this + 0x10);
      for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar5 = uVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      FUN_0040b300(this_00,uVar7);
      *local_10 = &PTR_FUN_004a0b20;
      ExceptionList = local_c;
      return local_10;
    }
  }
LAB_0043edeb:
  *(undefined ***)this = &PTR_FUN_004a0b20;
  ExceptionList = local_c;
  return this;
}


