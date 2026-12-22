
/* ==== FUN_0045f3d0 @ 0045f3d0 ==== 
 * signature: undefined1 * __thiscall FUN_0045f3d0(void * this, undefined1 * param_1)
 * body: 0045f3d0-0045f545
 */

undefined1 * __thiscall FUN_0045f3d0(void *this,undefined1 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049e858;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)this = *param_1;
  *(undefined1 *)((int)this + 1) = param_1[1];
  *(undefined1 *)((int)this + 8) = param_1[8];
  local_4 = 0;
  if (DAT_00509448 == (int *)0x0) {
    DAT_00509448 = operator_new(0x30);
    DAT_00509448[1] = 0;
    DAT_00509448[0xb] = 1;
    *DAT_00509448 = 0;
    DAT_00509448[2] = 0;
  }
  piVar3 = DAT_00509448;
  DAT_0050944c = DAT_0050944c + 1;
  pvVar2 = operator_new(0x30);
  *(int **)((int)pvVar2 + 4) = piVar3;
  *(undefined4 *)((int)pvVar2 + 0x2c) = 0;
  *(void **)((int)this + 4) = pvVar2;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(void **)pvVar2 = pvVar2;
  *(int *)(*(int *)((int)this + 4) + 8) = *(int *)((int)this + 4);
  piVar3 = *(int **)((int)this + 4);
  piVar6 = *(int **)(*(int *)(param_1 + 4) + 4);
  local_4 = 2;
  piVar5 = piVar3;
  local_10 = piVar6;
  if (piVar6 != DAT_00509448) {
    do {
      piVar3 = (int *)FUN_0045fe00(piVar5,piVar6[0xb]);
      if (local_10 == piVar6) {
        local_10 = piVar3;
      }
      piVar4 = FUN_0045fc50((int *)piVar6[2],piVar3);
      piVar3[2] = (int)piVar4;
      FUN_0045fe70((undefined1 *)(piVar3 + 3),(undefined1 *)(piVar6 + 3));
      *piVar5 = (int)piVar3;
      piVar6 = (int *)*piVar6;
      piVar5 = piVar3;
    } while (piVar6 != DAT_00509448);
  }
  *piVar3 = (int)DAT_00509448;
  *(int **)(*(int *)((int)this + 4) + 4) = local_10;
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  puVar1 = *(undefined4 **)((int)this + 4);
  piVar3 = (int *)puVar1[1];
  if (piVar3 == DAT_00509448) {
    *puVar1 = puVar1;
    *(int *)(*(int *)((int)this + 4) + 8) = *(int *)((int)this + 4);
  }
  else {
    for (piVar6 = (int *)*piVar3; piVar6 != DAT_00509448; piVar6 = (int *)*piVar6) {
      piVar3 = piVar6;
    }
    *puVar1 = piVar3;
    piVar3 = *(int **)(*(int *)((int)this + 4) + 4);
    for (piVar6 = (int *)piVar3[2]; piVar6 != DAT_00509448; piVar6 = (int *)piVar6[2]) {
      piVar3 = piVar6;
    }
    *(int **)(*(int *)((int)this + 4) + 8) = piVar3;
  }
  ExceptionList = local_c;
  return this;
}


