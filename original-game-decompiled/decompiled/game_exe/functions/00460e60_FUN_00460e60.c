
/* ==== FUN_00460e60 @ 00460e60 ==== 
 * signature: undefined __thiscall FUN_00460e60(void * this, void * param_1)
 * body: 00460e60-00460ebd
 */

void __thiscall FUN_00460e60(void *this,void *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00458c60(param_1,0);
  *(undefined4 *)((int)this + 0x40) = *puVar1;
  puVar1 = (undefined4 *)FUN_00458c60(param_1,1);
  *(undefined4 *)((int)this + 0x44) = *puVar1;
  puVar1 = (undefined4 *)FUN_00458c60(param_1,2);
  *(undefined4 *)((int)this + 0x48) = *puVar1;
  *(undefined4 *)((int)this + 0x5c) = 1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_00460dd0((int)this);
  }
  return;
}


