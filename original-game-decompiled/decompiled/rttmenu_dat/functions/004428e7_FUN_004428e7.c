
/* ==== FUN_004428e7 @ 004428e7 ==== 
 * signature: int * __cdecl FUN_004428e7(int * param_1, uint * param_2)
 * body: 004428e7-00442a06
 */

int * __cdecl FUN_004428e7(int *param_1,uint *param_2)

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
      FUN_00440b62(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_00443eb5((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_004847dc,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_0046b944) {
              iVar3 = FUN_004446c0(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_0044420b(param_2);
                if (piVar1 == (int *)0x0) goto LAB_00442980;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_0043f630(piVar1,param_1,(uint)puVar4);
                FUN_00443ee0(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_00442980:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_004847dc,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_004429e3;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_0043f630(piVar1,param_1,(uint)puVar4);
            FUN_00443ee0(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_004429e3:
        if (DAT_00483440 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_00443e20(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


