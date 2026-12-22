
/* ==== FUN_1001298f @ 1001298f ==== 
 * signature: int * __cdecl FUN_1001298f(int * param_1, uint * param_2)
 * body: 1001298f-10012aae
 */

int * __cdecl FUN_1001298f(int *param_1,uint *param_2)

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
      FUN_1000ea83(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_10011e8e((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_1002faa4,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_1002c7e0) {
              iVar3 = FUN_10012699(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_100121e4(param_2);
                if (piVar1 == (int *)0x0) goto LAB_10012a28;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_1000e5d0(piVar1,param_1,(uint)puVar4);
                FUN_10011eb9(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_10012a28:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_1002faa4,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_10012a8b;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_1000e5d0(piVar1,param_1,(uint)puVar4);
            FUN_10011eb9(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_10012a8b:
        if (DAT_1002f87c == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_10011e35(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


