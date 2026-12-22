
/* ==== FUN_00436790 @ 00436790 ==== 
 * signature: undefined __thiscall FUN_00436790(void * this, undefined4 param_1)
 * body: 00436790-004368b1
 */

void __thiscall FUN_00436790(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = DirectInputCreateA(param_1,0x500,this,0);
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____direct_input_object_not_00491810);
  }
  *(undefined4 *)((int)this + 0x4a) = 1;
  FUN_0043b430((int *)((int)this + 0x66));
  FUN_00461040(s________________________________00491840);
  FUN_00461040(s______Direct_Input_Devices______00491860);
  FUN_00461040(s________________________________00491880);
  FUN_0043af30((int *)((int)this + 0x66));
  if (*(int *)((int)this + 0x10) != 0) {
    if (*(int *)((int)this + 0x10) == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(*(undefined **)((int)this + 4));
    }
    if (*(int *)((int)this + 0x10) != 0) {
      FUN_0046cd30(*(undefined **)((int)this + 0x14));
      *(undefined4 *)((int)this + 0x10) = 0;
    }
  }
  uVar2 = FUN_0046cf20(200);
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 *)((int)this + 8) = 0x32;
  *(undefined4 *)((int)this + 0xc) = 0;
  uVar2 = FUN_0046cf20(0x32);
  *(undefined4 *)((int)this + 0x14) = uVar2;
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  *(undefined4 *)((int)this + 0x10) = 1;
  iVar1 = 0;
  do {
    iVar3 = iVar1 + 1;
    *(undefined1 *)(iVar1 + *(int *)((int)this + 0x14)) = 0;
    iVar1 = iVar3;
  } while (iVar3 < 0x32);
  return;
}


