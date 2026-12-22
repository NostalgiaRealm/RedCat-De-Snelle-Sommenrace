
/* ==== FUN_00438d00 @ 00438d00 ==== 
 * signature: undefined __thiscall FUN_00438d00(void * this, int param_1)
 * body: 00438d00-00438d6b
 */

void __thiscall FUN_00438d00(void *this,int param_1)

{
  DWORD DVar1;
  
  if (param_1 == 1) {
    *(undefined4 *)((int)this + 0x41) = 2;
    *(undefined4 *)((int)this + 0x19) = *(undefined4 *)((int)this + 0x11);
    DVar1 = GetTickCount();
    *(DWORD *)((int)this + 0x1d) = DVar1;
    return;
  }
  if (param_1 != 2) {
    FUN_00465b80(s__s__d___Wrong_Answer__1__2__00498950);
    *(undefined4 *)((int)this + 0x41) = 2;
    DVar1 = GetTickCount();
    *(DWORD *)((int)this + 0x1d) = DVar1;
    return;
  }
  *(undefined4 *)((int)this + 0x41) = 2;
  *(undefined4 *)((int)this + 0x19) = *(undefined4 *)((int)this + 0x15);
  DVar1 = GetTickCount();
  *(DWORD *)((int)this + 0x1d) = DVar1;
  return;
}


