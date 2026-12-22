
/* ==== FUN_00450424 @ 00450424 ==== 
 * signature: int * __cdecl FUN_00450424(int * param_1, uint * param_2)
 * body: 00450424-00450543
 */

int * __cdecl FUN_00450424(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_0044e58a(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_004510ed((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_0047ed5c,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_00475634) {
              iVar3 = FUN_004518f8(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_00451443(param_2);
                if (piVar1 == (int *)0x0) goto LAB_004504bd;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_0044f750(piVar1,param_1,(uint)puVar4);
                FUN_00451118(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_004504bd:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_0047ed5c,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_00450520;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_0044f750(piVar1,param_1,(uint)puVar4);
            FUN_00451118(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_00450520:
        if (DAT_0047d774 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_00451058(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


