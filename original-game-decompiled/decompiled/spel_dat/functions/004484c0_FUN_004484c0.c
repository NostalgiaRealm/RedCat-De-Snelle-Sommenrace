
/* ==== FUN_004484c0 @ 004484c0 ==== 
 * signature: undefined __thiscall FUN_004484c0(void * this, int param_1)
 * body: 004484c0-00448513
 */

void __thiscall FUN_004484c0(void *this,int param_1)

{
  DWORD DVar1;
  
  if (*(int *)((int)this + 0x81) == 1) {
    if (param_1 == 1) {
      *(undefined4 *)((int)this + 0x19) = *(undefined4 *)((int)this + 0x11);
    }
    else if (param_1 == 2) {
      *(undefined4 *)((int)this + 0x19) = *(undefined4 *)((int)this + 0x15);
    }
    else {
      FUN_00483730((byte *)s__s__d___Wrong_Answer__1__2__004b95b4);
    }
    *(undefined4 *)((int)this + 0x81) = 2;
    DVar1 = GetTickCount();
    *(DWORD *)((int)this + 0x1d) = DVar1;
  }
  return;
}


