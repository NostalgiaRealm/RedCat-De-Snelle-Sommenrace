
/* ==== FUN_004251d0 @ 004251d0 ==== 
 * signature: undefined __thiscall FUN_004251d0(void * this, int param_1, undefined4 * param_2)
 * body: 004251d0-00425288
 */

void __thiscall FUN_004251d0(void *this,int param_1,undefined4 *param_2)

{
  int iVar1;
  void *this_00;
  
  if (0 < param_1) {
    iVar1 = FUN_0041de10();
    iVar1 = FUN_0041dfe0(iVar1);
    if (param_1 <= iVar1) {
      iVar1 = param_1;
      this_00 = (void *)FUN_0041de10();
      FUN_0041e170(this_00,iVar1);
      if (0 < (int)param_2) {
        iVar1 = FUN_0041de10();
        iVar1 = FUN_0041e490(iVar1);
        if ((int)param_2 <= iVar1) {
          *(int *)((int)this + 5) = param_1;
          FUN_004249d0(this,param_2);
          FUN_00425070((int)this);
          *(undefined1 *)((int)this + 0x12) = 0;
          return;
        }
      }
      iVar1 = FUN_0041de10();
      FUN_0041e490(iVar1);
      FUN_004262e6((byte *)s__s__d____Invalid_paragraph__d_ch_00467e0c);
      return;
    }
  }
  iVar1 = FUN_0041de10();
  FUN_0041dfe0(iVar1);
  FUN_004262e6((byte *)s__s__d____Invalid_chapter__d__val_00467dd8);
  return;
}


