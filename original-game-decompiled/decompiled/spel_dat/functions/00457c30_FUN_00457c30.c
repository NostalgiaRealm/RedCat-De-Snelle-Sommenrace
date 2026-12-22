
/* ==== FUN_00457c30 @ 00457c30 ==== 
 * signature: undefined1 * __thiscall FUN_00457c30(void * this, undefined1 * param_1, undefined1 * param_2)
 * body: 00457c30-00457d46
 */

/* WARNING: Removing unreachable block (ram,0x00457c71) */

undefined1 * __thiscall FUN_00457c30(void *this,undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e2d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  uVar2 = *(uint *)(param_1 + 8);
  if (this == param_1) {
    FUN_0043f6b0(this,uVar2,0xffffffff);
    FUN_0043f6b0(this,0,0);
  }
  else {
    if (uVar2 != 0) {
      puVar3 = *(undefined1 **)(param_1 + 4);
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_004a054c;
      }
      if ((byte)puVar3[-1] < 0xfe) {
        FUN_0040b210(this,'\x01');
        puVar3 = *(undefined1 **)(param_1 + 4);
        if (puVar3 == (undefined1 *)0x0) {
          puVar3 = &DAT_004a054c;
        }
        *(undefined1 **)((int)this + 4) = puVar3;
        *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
        puVar3[-1] = puVar3[-1] + '\x01';
        goto LAB_00457d0a;
      }
    }
    uVar4 = FUN_0040b320(this,uVar2,'\x01');
    if ((char)uVar4 != '\0') {
      puVar6 = *(undefined4 **)(param_1 + 4);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)&DAT_004a054c;
      }
      puVar7 = *(undefined4 **)((int)this + 4);
      for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      FUN_0040b300(this,uVar2);
    }
  }
LAB_00457d0a:
  local_4 = 0;
  uVar1 = *param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  FUN_0042b7e0((undefined1 *)((int)this + 0x10),param_2,0,0xffffffff);
  ExceptionList = local_c;
  return this;
}


