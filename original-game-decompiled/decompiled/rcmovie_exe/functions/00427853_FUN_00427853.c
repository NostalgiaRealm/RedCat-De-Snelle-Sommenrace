
/* ==== FUN_00427853 @ 00427853 ==== 
 * signature: int * __cdecl FUN_00427853(int * param_1, uint * param_2)
 * body: 00427853-00427972
 */

int * __cdecl FUN_00427853(int *param_1,uint *param_2)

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
      FUN_0041fce3(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_00422ab5((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_0043f7dc,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_00437460) {
              iVar3 = FUN_004232c0(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_00422e0b(param_2);
                if (piVar1 == (int *)0x0) goto LAB_004278ec;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_00420860(piVar1,param_1,(uint)puVar4);
                FUN_00422ae0(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_004278ec:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_0043f7dc,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_0042794f;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_00420860(piVar1,param_1,(uint)puVar4);
            FUN_00422ae0(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_0042794f:
        if (DAT_0043e540 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_00426236(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


