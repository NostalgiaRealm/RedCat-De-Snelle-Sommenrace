
/* ==== FUN_004929b9 @ 004929b9 ==== 
 * signature: int * __cdecl FUN_004929b9(int * param_1, uint * param_2)
 * body: 004929b9-00492ad8
 */

int * __cdecl FUN_004929b9(int *param_1,uint *param_2)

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
      FUN_00491545(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_00495de5((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_0054217c,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_004c8e64) {
              iVar3 = FUN_004965f0(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_0049613b(param_2);
                if (piVar1 == (int *)0x0) goto LAB_00492a52;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_004921d0(piVar1,param_1,(uint)puVar4);
                FUN_00495e10(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_00492a52:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_0054217c,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_00492ab5;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_004921d0(piVar1,param_1,(uint)puVar4);
            FUN_00495e10(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_00492ab5:
        if (DAT_00540bd4 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_00495d50(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


