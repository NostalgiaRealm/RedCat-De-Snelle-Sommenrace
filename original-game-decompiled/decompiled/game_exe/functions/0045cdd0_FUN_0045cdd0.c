
/* ==== FUN_0045cdd0 @ 0045cdd0 ==== 
 * signature: undefined __thiscall FUN_0045cdd0(void * this, undefined4 param_1)
 * body: 0045cdd0-0045ce32
 */

void __thiscall FUN_0045cdd0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x3c) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0xbf800000;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 0x1c) = 0x40000000;
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x3c) * 2.0;
  *(undefined4 *)((int)this + 0x34) = 1;
  if (*(int *)((int)this + 0x30) == 1) {
    FUN_0045ce40((int)this);
  }
  return;
}


