
/* ==== FUN_00444ca0 @ 00444ca0 ==== 
 * signature: undefined4 * __thiscall FUN_00444ca0(void * this, undefined4 * param_1)
 * body: 00444ca0-00444dd3
 */

undefined4 * __thiscall FUN_00444ca0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049dd01;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  FUN_0042b7e0((undefined1 *)((int)this + 0x20),param_1 + 8,0,0xffffffff);
  local_4 = 0;
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  FUN_0042b7e0((undefined1 *)((int)this + 0x30),param_1 + 0xc,0,0xffffffff);
  local_4._0_1_ = 1;
  *(undefined1 *)((int)this + 0x40) = *(undefined1 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  FUN_0042b7e0((undefined1 *)((int)this + 0x40),param_1 + 0x10,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,2);
  *(undefined1 *)((int)this + 0x50) = *(undefined1 *)(param_1 + 0x14);
  if (param_1[0x15] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)(param_1[0x16] - param_1[0x15]) >> 2;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  puVar2 = operator_new(iVar3 * 4);
  *(undefined4 **)((int)this + 0x54) = puVar2;
  puVar1 = (undefined4 *)param_1[0x16];
  for (puVar4 = (undefined4 *)param_1[0x15]; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar4;
    }
    puVar2 = puVar2 + 1;
  }
  *(undefined4 **)((int)this + 0x58) = puVar2;
  *(undefined4 **)((int)this + 0x5c) = puVar2;
  ExceptionList = local_c;
  return this;
}


