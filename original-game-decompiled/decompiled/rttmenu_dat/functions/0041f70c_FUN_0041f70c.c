
/* ==== FUN_0041f70c @ 0041f70c ==== 
 * signature: undefined4 __thiscall FUN_0041f70c(void * this, uint param_1, void * param_2)
 * body: 0041f70c-0041f77f
 */

uint __thiscall FUN_0041f70c(void *this,uint param_1,void *param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  if ((0 < (int)param_1) && (uVar1 = FUN_00420100((int)this + 0x30), param_1 <= uVar1)) {
    pvVar2 = (void *)FUN_00420140((void *)((int)this + 0x30),param_1 - 1);
    uVar3 = FUN_0041e210(param_2,pvVar2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  FUN_00420100((int)this + 0x30);
  uVar1 = FUN_00423b10((byte *)s__s__d____Invalid_paragraph__d__v_00461800);
  return uVar1 & 0xffffff00;
}


