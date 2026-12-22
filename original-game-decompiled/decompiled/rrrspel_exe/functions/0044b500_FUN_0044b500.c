
/* ==== FUN_0044b500 @ 0044b500 ==== 
 * signature: undefined __thiscall FUN_0044b500(void * this, undefined4 param_1)
 * body: 0044b500-0044b5aa
 */

void __thiscall FUN_0044b500(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x84) = param_1;
  if (DAT_004e7e64 == 1) {
    DAT_004e7e38 = *(undefined4 *)((int)this + 8);
    DAT_004e7e3c = *(undefined4 *)((int)this + 0xc);
    DAT_004e7e40 = *(undefined4 *)((int)this + 0x10);
    DAT_004e7e58 = *(undefined4 *)((int)this + 0x54);
    DAT_004e7e5c = *(undefined4 *)((int)this + 0x58);
    DAT_004e7e60 = *(undefined4 *)((int)this + 0x5c);
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x6c) = 1;
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x54);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)((int)this + 0x58);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0x5c);
  FUN_004659d0(s_CAMERA__This_pointer____08X__Dam_0049c004);
  return;
}


