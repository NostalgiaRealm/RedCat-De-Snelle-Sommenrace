
/* ==== FUN_004603c0 @ 004603c0 ==== 
 * signature: undefined4 * __thiscall FUN_004603c0(void * this, undefined4 * param_1, undefined1 * param_2, undefined4 * param_3)
 * body: 004603c0-0046051b
 */

/* WARNING: Removing unreachable block (ram,0x00460409) */

undefined4 * __thiscall
FUN_004603c0(void *this,undefined4 *param_1,undefined1 *param_2,undefined4 *param_3)

{
  undefined4 *this_00;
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
  pcStack_8 = FUN_0049e9a6;
  local_c = ExceptionList;
  this_00 = (undefined4 *)((int)this + 4);
  ExceptionList = &local_c;
  *(undefined1 *)this_00 = *(undefined1 *)param_1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  uVar2 = param_1[2];
  if (this_00 == param_1) {
    FUN_0043f6b0(this_00,uVar2,0xffffffff);
    FUN_0043f6b0(this_00,0,0);
  }
  else {
    if (uVar2 != 0) {
      puVar3 = (undefined1 *)param_1[1];
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_004a054c;
      }
      if ((byte)puVar3[-1] < 0xfe) {
        FUN_0040b210(this_00,'\x01');
        puVar3 = (undefined1 *)param_1[1];
        if (puVar3 == (undefined1 *)0x0) {
          puVar3 = &DAT_004a054c;
        }
        *(undefined1 **)((int)this + 8) = puVar3;
        *(undefined4 *)((int)this + 0xc) = param_1[2];
        *(undefined4 *)((int)this + 0x10) = param_1[3];
        puVar3[-1] = puVar3[-1] + '\x01';
        goto LAB_004604b1;
      }
    }
    uVar4 = FUN_0040b320(this_00,uVar2,'\x01');
    if ((char)uVar4 != '\0') {
      puVar6 = (undefined4 *)param_1[1];
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)&DAT_004a054c;
      }
      puVar7 = *(undefined4 **)((int)this + 8);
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
      FUN_0040b300(this_00,uVar2);
    }
  }
LAB_004604b1:
  local_4 = 0;
  uVar1 = *param_2;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x14) = uVar1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  FUN_0042b7e0((undefined1 *)((int)this + 0x14),param_2,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0045a7c0((void *)((int)this + 0x24),param_3);
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined ***)this = &PTR_FUN_004a06cc;
  ExceptionList = local_c;
  return this;
}


