
/* ==== FUN_00430440 @ 00430440 ==== 
 * signature: undefined __thiscall FUN_00430440(void * this, undefined4 * param_1)
 * body: 00430440-00430477
 */

void __thiscall FUN_00430440(void *this,undefined4 *param_1)

{
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  *(undefined4 *)((int)this + 0xc) = param_1[2];
  *(undefined4 *)((int)this + 0x58) = 1;
  if (*(int *)((int)this + 0x5c) == 1) {
    *(undefined4 *)((int)this + 0x58) = 0;
    (**(code **)(**(int **)((int)this + 0x54) + 0xc))(*(int **)((int)this + 0x54),this);
  }
  return;
}


