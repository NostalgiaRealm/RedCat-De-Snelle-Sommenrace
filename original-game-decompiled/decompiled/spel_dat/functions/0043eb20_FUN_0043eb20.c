
/* ==== FUN_0043eb20 @ 0043eb20 ==== 
 * signature: undefined4 * __thiscall FUN_0043eb20(void * this, int param_1)
 * body: 0043eb20-0043ec8c
 */

/* WARNING: Removing unreachable block (ram,0x0043eb74) */

undefined4 * __thiscall FUN_0043eb20(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049da78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004913a8(this,param_1);
  puVar4 = (undefined1 *)((int)this + 0xc);
  local_4 = 0;
  *puVar4 = *(undefined1 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  uVar7 = *(uint *)(param_1 + 0x14);
  if (puVar4 == (undefined1 *)(param_1 + 0xc)) {
    if (uVar7 != 0) {
      FUN_0048fac7();
    }
    FUN_0042b9f0(puVar4);
    iVar1 = *(int *)((int)this + 0x14) - uVar7;
    iVar8 = -1;
    if (iVar1 != -1) {
      iVar8 = iVar1;
    }
    if (iVar8 != 0) {
      puVar6 = (undefined4 *)(uVar7 + *(int *)((int)this + 0x10));
      FUN_00490b40(puVar6,(undefined4 *)((int)puVar6 + iVar8),iVar1 - iVar8);
      uVar7 = *(int *)((int)this + 0x14) - iVar8;
      uVar2 = FUN_0040b320(puVar4,uVar7,'\0');
      if ((char)uVar2 != '\0') {
        FUN_0040b300(puVar4,uVar7);
      }
    }
    FUN_0042b9f0(puVar4);
  }
  else {
    if (uVar7 != 0) {
      puVar3 = *(undefined1 **)(param_1 + 0x10);
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_004a054c;
      }
      if ((byte)puVar3[-1] < 0xfe) {
        FUN_0040b210(puVar4,'\x01');
        puVar4 = *(undefined1 **)(param_1 + 0x10);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_004a054c;
        }
        *(undefined1 **)((int)this + 0x10) = puVar4;
        *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
        puVar4[-1] = puVar4[-1] + '\x01';
        goto LAB_0043ebd2;
      }
    }
    uVar2 = FUN_0040b320(puVar4,uVar7,'\x01');
    if ((char)uVar2 != '\0') {
      puVar6 = *(undefined4 **)(param_1 + 0x10);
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
      *(uint *)((int)this + 0x14) = uVar7;
      *(undefined1 *)(*(int *)((int)this + 0x10) + uVar7) = 0;
      *(undefined ***)this = &PTR_FUN_004a0b10;
      ExceptionList = local_c;
      return this;
    }
  }
LAB_0043ebd2:
  *(undefined ***)this = &PTR_FUN_004a0b10;
  ExceptionList = local_c;
  return this;
}


