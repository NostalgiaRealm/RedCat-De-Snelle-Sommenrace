
/* ==== FUN_00437950 @ 00437950 ==== 
 * signature: undefined4 * __thiscall FUN_00437950(void * this, undefined4 * param_1)
 * body: 00437950-00437a77
 */

undefined4 * __thiscall FUN_00437950(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00481891;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  FUN_00436be0((undefined1 *)((int)this + 0x18),param_1 + 6,0,0xffffffff);
  local_4 = 0;
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 10);
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  FUN_00436be0((undefined1 *)((int)this + 0x28),param_1 + 10,0,0xffffffff);
  local_4._0_1_ = 1;
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0xe);
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  FUN_00436be0((undefined1 *)((int)this + 0x38),param_1 + 0xe,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,2);
  *(undefined1 *)((int)this + 0x48) = *(undefined1 *)(param_1 + 0x12);
  if (param_1[0x13] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)(param_1[0x14] - param_1[0x13]) >> 2;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  puVar2 = (undefined4 *)FUN_004718b0(iVar3 * 4);
  *(undefined4 **)((int)this + 0x4c) = puVar2;
  puVar1 = (undefined4 *)param_1[0x14];
  for (puVar4 = (undefined4 *)param_1[0x13]; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar4;
    }
    puVar2 = puVar2 + 1;
  }
  *(undefined4 **)((int)this + 0x50) = puVar2;
  *(undefined4 **)((int)this + 0x54) = puVar2;
  ExceptionList = local_c;
  return this;
}


