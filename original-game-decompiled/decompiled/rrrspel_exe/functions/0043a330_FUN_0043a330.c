
/* ==== FUN_0043a330 @ 0043a330 ==== 
 * signature: undefined __thiscall FUN_0043a330(void * this, undefined4 param_1)
 * body: 0043a330-0043a451
 */

void __thiscall FUN_0043a330(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = DirectInputCreateA(param_1,0x500,this,0);
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____direct_input_object_not_00498d60);
  }
  *(undefined4 *)((int)this + 0x4a) = 1;
  FUN_0043efd0((int *)((int)this + 0x66));
  FUN_004659d0(s________________________________00498d90);
  FUN_004659d0(s______Direct_Input_Devices______00498db0);
  FUN_004659d0(s________________________________00498dd0);
  FUN_0043ead0((int *)((int)this + 0x66));
  if (*(int *)((int)this + 0x10) != 0) {
    if (*(int *)((int)this + 0x10) == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(*(undefined **)((int)this + 4));
    }
    if (*(int *)((int)this + 0x10) != 0) {
      FUN_004717a0(*(undefined **)((int)this + 0x14));
      *(undefined4 *)((int)this + 0x10) = 0;
    }
  }
  uVar2 = FUN_004718b0(200);
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 *)((int)this + 8) = 0x32;
  *(undefined4 *)((int)this + 0xc) = 0;
  uVar2 = FUN_004718b0(0x32);
  *(undefined4 *)((int)this + 0x14) = uVar2;
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  *(undefined4 *)((int)this + 0x10) = 1;
  iVar1 = 0;
  do {
    iVar3 = iVar1 + 1;
    *(undefined1 *)(iVar1 + *(int *)((int)this + 0x14)) = 0;
    iVar1 = iVar3;
  } while (iVar3 < 0x32);
  return;
}


