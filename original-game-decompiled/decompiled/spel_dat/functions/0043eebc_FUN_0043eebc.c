
/* ==== FUN_0043eebc @ 0043eebc ==== 
 * signature: undefined4 * __thiscall FUN_0043eebc(undefined4 * param_1, int param_2)
 * body: 0043eebc-0043eebf
 */

/* WARNING: Removing unreachable block (ram,0x0043ef13) */

undefined4 * __thiscall FUN_0043eebc(undefined4 *param_1,int param_2)

{
  undefined4 *this;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0049dab8;
  puStack_c = ExceptionList;
  ExceptionList = &puStack_c;
  FUN_004913a8(param_1,param_2);
  this = param_1 + 3;
  uStack_4 = 0;
  *(undefined1 *)this = *(undefined1 *)(param_2 + 0xc);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar1 = *(uint *)(param_2 + 0x14);
  if (this == (undefined4 *)(param_2 + 0xc)) {
    if (uVar1 != 0) {
      FUN_0048fac7();
    }
    FUN_0042b9f0(this);
    iVar2 = param_1[5] - uVar1;
    iVar6 = -1;
    if (iVar2 != -1) {
      iVar6 = iVar2;
    }
    if (iVar6 != 0) {
      FUN_00490b40((undefined4 *)(uVar1 + param_1[4]),
                   (undefined4 *)(iVar6 + (int)(uVar1 + param_1[4])),iVar2 - iVar6);
      iVar2 = param_1[5];
      uVar3 = FUN_0040b320(this,iVar2 - iVar6,'\0');
      if ((char)uVar3 != '\0') {
        FUN_0040b300(this,iVar2 - iVar6);
      }
    }
    FUN_0042b9f0(this);
  }
  else {
    if (uVar1 != 0) {
      puVar4 = *(undefined1 **)(param_2 + 0x10);
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_004a054c;
      }
      if ((byte)puVar4[-1] < 0xfe) {
        FUN_0040b210(this,'\x01');
        puVar4 = *(undefined1 **)(param_2 + 0x10);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_004a054c;
        }
        param_1[4] = puVar4;
        param_1[5] = *(undefined4 *)(param_2 + 0x14);
        param_1[6] = *(undefined4 *)(param_2 + 0x18);
        puVar4[-1] = puVar4[-1] + '\x01';
        goto LAB_0043ef71;
      }
    }
    uVar3 = FUN_0040b320(this,uVar1,'\x01');
    if ((char)uVar3 != '\0') {
      puVar7 = *(undefined4 **)(param_2 + 0x10);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)&DAT_004a054c;
      }
      puVar8 = (undefined4 *)param_1[4];
      for (uVar5 = uVar1 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar5 = uVar1 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      FUN_0040b300(this,uVar1);
      *param_1 = &PTR_FUN_004a0b20;
      ExceptionList = puStack_c;
      return puStack_c;
    }
  }
LAB_0043ef71:
  *param_1 = &PTR_FUN_004a0b20;
  ExceptionList = puStack_c;
  return puStack_c;
}


