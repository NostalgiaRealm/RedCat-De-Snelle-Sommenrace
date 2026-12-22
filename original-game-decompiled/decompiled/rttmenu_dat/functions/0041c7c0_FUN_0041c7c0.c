
/* ==== FUN_0041c7c0 @ 0041c7c0 ==== 
 * signature: undefined4 __thiscall FUN_0041c7c0(void * this, int param_1)
 * body: 0041c7c0-0041c804
 */

undefined4 __thiscall FUN_0041c7c0(void *this,int param_1)

{
  int iVar1;
  undefined1 local_8 [4];
  
  if (-1 < param_1) {
    iVar1 = FUN_0041bbd0((int)this);
    if (param_1 < iVar1) {
      iVar1 = FUN_0041bbf0(this,param_1);
      return *(undefined4 *)(iVar1 + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_8,&DAT_0044e620);
}


