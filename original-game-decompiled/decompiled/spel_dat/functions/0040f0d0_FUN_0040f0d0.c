
/* ==== FUN_0040f0d0 @ 0040f0d0 ==== 
 * signature: undefined __thiscall FUN_0040f0d0(void * this, int param_1)
 * body: 0040f0d0-0040f12f
 */

void __thiscall FUN_0040f0d0(void *this,int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (*(int *)((int)&DAT_004c9f74 + *(int *)this * 0xe1) != param_1) {
    iVar1 = FUN_00410670((int)(&DAT_004cb618 +
                              *(int *)((int)&DAT_004c9fdc + *(int *)this * 0xe1) * 0x18));
    fVar2 = FUN_00464ae0(0x509578);
    *(int *)((int)this + 4) = param_1;
    *(float *)((int)this + 8) = (float)(fVar2 + (float10)((double)iVar1 * 0.001));
  }
  return;
}


