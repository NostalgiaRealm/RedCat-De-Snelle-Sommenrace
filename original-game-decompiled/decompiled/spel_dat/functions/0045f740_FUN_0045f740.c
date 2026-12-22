
/* ==== FUN_0045f740 @ 0045f740 ==== 
 * signature: undefined __thiscall FUN_0045f740(void * this, undefined4 * param_1, int * param_2, int * param_3)
 * body: 0045f740-0045f816
 */

void __thiscall FUN_0045f740(void *this,undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  void **ppvVar3;
  int *piVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  piVar2 = param_3;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e8b0;
  local_c = ExceptionList;
  ppvVar3 = &local_c;
  piVar4 = param_2;
  if (((*(int *)((int)this + 0xc) == 0) ||
      (piVar1 = *(int **)((int)this + 4), ppvVar3 = &local_c, param_2 != (int *)*piVar1)) ||
     (ppvVar3 = &local_c, param_3 != piVar1)) {
    while (ExceptionList = ppvVar3, piVar4 != piVar2) {
      param_2 = piVar4;
      FUN_0045fe20((int *)&param_2);
      FUN_0045f850(this,&param_3,piVar4);
      ppvVar3 = ExceptionList;
      piVar4 = param_2;
    }
  }
  else {
    local_4 = 1;
    piVar4 = (int *)piVar1[1];
    ExceptionList = &local_c;
    if ((int *)piVar1[1] != DAT_00509448) {
      do {
        FUN_0045fd70((int *)piVar4[2]);
        piVar2 = (int *)*piVar4;
        FUN_0045ff60(piVar4 + 3,0);
        FUN_0048f970(piVar4);
        piVar4 = piVar2;
      } while (piVar2 != DAT_00509448);
    }
    *(int **)(*(int *)((int)this + 4) + 4) = DAT_00509448;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)*(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 4);
    *(int *)(*(int *)((int)this + 4) + 8) = *(int *)((int)this + 4);
    piVar4 = (int *)**(undefined4 **)((int)this + 4);
  }
  *param_1 = piVar4;
  ExceptionList = local_c;
  return;
}


