
/* ==== FUN_00445410 @ 00445410 ==== 
 * signature: undefined __thiscall FUN_00445410(void * this, LPCSTR param_1)
 * body: 00445410-00445590
 */

void __thiscall FUN_00445410(void *this,LPCSTR param_1)

{
  LPCSTR pCVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  char local_20 [32];
  
  pCVar1 = param_1;
  piVar2 = FUN_004689c0(param_1);
  if (piVar2 == (int *)0x0) {
    FUN_004611f0(s__s__d____File_open_failed_for_fi_004944d4);
  }
  FUN_0046ddd0((char *)&param_1,4,1,piVar2);
  iVar3 = 0;
  if (0 < (int)param_1) {
    do {
      FUN_0046ddd0((char *)&local_44,4,1,piVar2);
      FUN_0046ddd0((char *)&local_3c,4,1,piVar2);
      FUN_0046ddd0((char *)&local_38,4,1,piVar2);
      FUN_0046ddd0((char *)&local_34,4,1,piVar2);
      FUN_0046ddd0((char *)&local_30,4,1,piVar2);
      FUN_0046ddd0((char *)&local_2c,4,1,piVar2);
      FUN_0046ddd0((char *)&local_28,4,1,piVar2);
      FUN_0046ddd0((char *)&local_24,4,1,piVar2);
      FUN_0046ddd0(local_20,1,0x20,piVar2);
      FUN_0046ddd0((char *)&local_40,4,1,piVar2);
      FUN_0042efe0(local_3c,local_20,pCVar1,local_2c,local_28,local_24,local_38,local_34,local_30,
                   local_40,local_44,*(int *)((int)this + 0x9a));
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1);
  }
  FUN_00468b30(piVar2);
  return;
}


