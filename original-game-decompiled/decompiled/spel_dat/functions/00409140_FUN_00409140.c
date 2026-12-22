
/* ==== FUN_00409140 @ 00409140 ==== 
 * signature: undefined __thiscall FUN_00409140(void * this, int param_1)
 * body: 00409140-00409188
 */

void __thiscall FUN_00409140(void *this,int param_1)

{
  int iVar1;
  
  *(undefined4 *)this = 0xffffffff;
  iVar1 = DAT_005005b0;
  if (param_1 < 3) {
    iVar1 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  }
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(DAT_00509728 + 0x1c + iVar1 * 0xc4);
  *(undefined4 *)((int)this + 8) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  return;
}


