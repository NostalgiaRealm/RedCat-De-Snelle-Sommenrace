
/* ==== FUN_00423670 @ 00423670 ==== 
 * signature: undefined4 * __thiscall FUN_00423670(void * this, int param_1)
 * body: 00423670-004236b8
 */

undefined4 * __thiscall FUN_00423670(void *this,int param_1)

{
  FUN_00440f71(this,param_1);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined ***)this = &PTR_FUN_0044c874;
  return this;
}


