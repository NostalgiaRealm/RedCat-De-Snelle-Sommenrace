
/* ==== FUN_0045fc50 @ 0045fc50 ==== 
 * signature: int * __stdcall FUN_0045fc50(int * param_1, int * param_2)
 * body: 0045fc50-0045fd62
 */

int * FUN_0045fc50(int *param_1,int *param_2)

{
  int *this;
  int iVar1;
  void **ppvVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  void *local_c;
  code *pcStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  pcStack_8 = FUN_0049e8e1;
  local_c = ExceptionList;
  uStack_3 = 0;
  piVar5 = param_1;
  ppvVar2 = &local_c;
  if (param_1 == DAT_00509448) {
    *param_2 = (int)DAT_00509448;
    return param_1;
  }
  do {
    ExceptionList = ppvVar2;
    local_4 = 0;
    iVar1 = piVar5[0xb];
    piVar3 = operator_new(0x30);
    piVar3[1] = (int)param_2;
    piVar3[0xb] = iVar1;
    if (param_1 == piVar5) {
      param_1 = piVar3;
    }
    piVar4 = FUN_0045fc50((int *)piVar5[2],piVar3);
    this = piVar3 + 3;
    piVar3[2] = (int)piVar4;
    local_4 = 1;
    if (this != (int *)0x0) {
      *(char *)this = (char)piVar5[3];
      FUN_0040b210(this,'\0');
      FUN_0042b7e0(this,piVar5 + 3,0,0xffffffff);
      local_4 = 2;
      FUN_0045ffe0(piVar3 + 7,(undefined1 *)(piVar5 + 7));
    }
    *param_2 = (int)piVar3;
    piVar5 = (int *)*piVar5;
    ppvVar2 = ExceptionList;
    param_2 = piVar3;
  } while (piVar5 != DAT_00509448);
  *piVar3 = (int)DAT_00509448;
  ExceptionList = local_c;
  return param_1;
}


