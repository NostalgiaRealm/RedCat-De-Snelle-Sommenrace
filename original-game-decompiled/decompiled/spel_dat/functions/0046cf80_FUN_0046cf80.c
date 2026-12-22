
/* ==== FUN_0046cf80 @ 0046cf80 ==== 
 * signature: undefined __thiscall FUN_0046cf80(void * this, undefined4 param_1)
 * body: 0046cf80-0046d02a
 */

void __thiscall FUN_0046cf80(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x84) = param_1;
  if (DAT_0050b514 == 1) {
    DAT_0050b4e8 = *(undefined4 *)((int)this + 8);
    DAT_0050b4ec = *(undefined4 *)((int)this + 0xc);
    DAT_0050b4f0 = *(undefined4 *)((int)this + 0x10);
    DAT_0050b508 = *(undefined4 *)((int)this + 0x54);
    DAT_0050b50c = *(undefined4 *)((int)this + 0x58);
    DAT_0050b510 = *(undefined4 *)((int)this + 0x5c);
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x6c) = 1;
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x54);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)((int)this + 0x58);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0x5c);
  FUN_00483530((byte *)s_CAMERA__This_pointer____08X__Dam_004c1a60);
  return;
}


