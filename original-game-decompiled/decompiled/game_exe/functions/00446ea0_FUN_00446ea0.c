
/* ==== FUN_00446ea0 @ 00446ea0 ==== 
 * signature: undefined __thiscall FUN_00446ea0(void * this, undefined4 param_1)
 * body: 00446ea0-00446f4a
 */

void __thiscall FUN_00446ea0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x84) = param_1;
  if (DAT_004e050c == 1) {
    DAT_004e04e0 = *(undefined4 *)((int)this + 8);
    DAT_004e04e4 = *(undefined4 *)((int)this + 0xc);
    DAT_004e04e8 = *(undefined4 *)((int)this + 0x10);
    DAT_004e0500 = *(undefined4 *)((int)this + 0x54);
    DAT_004e0504 = *(undefined4 *)((int)this + 0x58);
    DAT_004e0508 = *(undefined4 *)((int)this + 0x5c);
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x6c) = 1;
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x54);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)((int)this + 0x58);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0x5c);
  FUN_00461040(s_CAMERA__This_pointer____08X__Dam_00494a94);
  return;
}


