
/* ==== FUN_00454290 @ 00454290 ==== 
 * signature: undefined __thiscall FUN_00454290(void * this, undefined4 param_1, LPCSTR param_2)
 * body: 00454290-00454325
 */

void __thiscall FUN_00454290(void *this,undefined4 param_1,LPCSTR param_2)

{
  int *piVar1;
  
  if (((int)param_2 < 0) || (0xb < (int)param_2)) {
    FUN_00483730((byte *)s__s__d____Illegal_index__d_004bd1c0);
  }
  if (*(int *)((int)this + (int)param_2 * 4) != 0) {
    piVar1 = (int *)FUN_004543d0((int)param_2);
    FUN_00488a00(*(int **)((int)this + (int)param_2 * 4),piVar1,0,0,
                 *(int *)((int)this + (int)param_2 * 8 + 0x90),
                 *(int *)((int)this + (int)param_2 * 8 + 0x94),
                 (byte)*(undefined4 *)((int)this + (int)param_2 * 8 + 0x30));
    return;
  }
  FUN_00453c80(this,param_2,(int)param_2);
  return;
}


