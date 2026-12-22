
/* ==== FUN_0042392c @ 0042392c ==== 
 * signature: bool __thiscall FUN_0042392c(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 0042392c-00423990
 */

bool __thiscall FUN_0042392c(void *this,int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  bool local_8;
  
  piVar1 = FUN_00437280(DAT_004734a4,param_1,param_2,param_3,param_4);
  *(int **)((int)this + 4) = piVar1;
  local_8 = *(int *)((int)this + 4) == 0;
  if (local_8) {
    FUN_00423d00((byte *)s__s__d____Error_creating_browser_00463ba8);
  }
  else {
    *(undefined1 *)((int)this + 8) = 1;
  }
  local_8 = !local_8;
  return local_8;
}


