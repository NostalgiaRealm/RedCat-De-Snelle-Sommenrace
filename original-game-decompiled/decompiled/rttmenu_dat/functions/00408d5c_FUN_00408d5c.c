
/* ==== FUN_00408d5c @ 00408d5c ==== 
 * signature: undefined __cdecl FUN_00408d5c(int * param_1, undefined * param_2)
 * body: 00408d5c-00408e97
 */

void __cdecl FUN_00408d5c(int *param_1,undefined *param_2)

{
  int iVar1;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int local_8;
  
  local_8 = 0;
  FUN_00426300();
  FUN_00411dab(0,*param_1,param_1[1],0);
  FUN_004262c0(extraout_ECX);
  while( true ) {
    while (iVar1 = FUN_0042bd00(9), iVar1 != 0) {
      do {
        iVar1 = FUN_0042bd00(9);
      } while (iVar1 != 0);
      local_8 = local_8 + 1;
      FUN_00426300();
      FUN_00408e98();
      if (*(int *)((int)param_1 + local_8 * 9) == -1) {
        local_8 = 0;
      }
      if (param_2 != (undefined *)0x0) {
        (*(code *)param_2)(*(undefined4 *)((int)param_1 + local_8 * 9),0);
      }
      FUN_00408cde((int *)((int)param_1 + local_8 * 9));
      FUN_00411dab(0,*(int *)((int)param_1 + local_8 * 9),*(int *)((int)param_1 + local_8 * 9 + 4),0
                  );
      FUN_004262c0(extraout_ECX_00);
    }
    iVar1 = FUN_0042bd00(0x1b);
    if (iVar1 != 0) break;
    iVar1 = FUN_004127ea();
    if (param_2 != (undefined *)0x0) {
      (*(code *)param_2)(iVar1,1);
    }
    if (iVar1 == 10000) {
      return;
    }
  }
  do {
    iVar1 = FUN_0042bd00(0x1b);
  } while (iVar1 != 0);
  return;
}


