
/* ==== FUN_00437170 @ 00437170 ==== 
 * signature: undefined4 * __thiscall FUN_00437170(void * this, int param_1)
 * body: 00437170-00437287
 */

undefined4 * __thiscall FUN_00437170(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00481866;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)((int)this + 4) = *(undefined1 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  FUN_00436be0((undefined1 *)((int)this + 4),(void *)(param_1 + 4),0,0xffffffff);
  local_4 = 0;
  *(undefined1 *)((int)this + 0x14) = *(undefined1 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  FUN_00436be0((undefined1 *)((int)this + 0x14),(void *)(param_1 + 0x14),0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c)) / 0x58;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  this_00 = (void *)FUN_004718b0(iVar2 * 0x58);
  *(void **)((int)this + 0x2c) = this_00;
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  for (puVar3 = *(undefined4 **)(param_1 + 0x2c); puVar3 != puVar1; puVar3 = puVar3 + 0x16) {
    if (this_00 != (void *)0x0) {
      FUN_00437950(this_00,puVar3);
    }
    this_00 = (void *)((int)this_00 + 0x58);
  }
  *(void **)((int)this + 0x30) = this_00;
  *(void **)((int)this + 0x34) = this_00;
  *(undefined ***)this = &PTR_FUN_00483b84;
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined ***)this = &PTR_FUN_00483b80;
  ExceptionList = local_c;
  return this;
}


