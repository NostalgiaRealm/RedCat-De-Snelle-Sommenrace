
/* ==== FUN_0049136b @ 0049136b ==== 
 * signature: undefined4 * __thiscall FUN_0049136b(void * this, undefined4 * param_1)
 * body: 0049136b-004913a7
 */

undefined4 * __thiscall FUN_0049136b(void *this,undefined4 *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  *(undefined ***)this = &PTR_FUN_004a0b78;
  sVar1 = _strlen((char *)*param_1);
  puVar2 = operator_new(sVar1 + 1);
  *(uint **)((int)this + 4) = puVar2;
  if (puVar2 != (uint *)0x0) {
    FUN_00495c60(puVar2,(uint *)*param_1);
  }
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}


