
/* ==== FUN_00409e53 @ 00409e53 ==== 
 * signature: undefined4 __stdcall FUN_00409e53(void)
 * body: 00409e53-00409fb8
 */

undefined4 FUN_00409e53(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_18;
  
  FUN_00409fb9();
  local_18 = 0;
  do {
    if (5 < local_18) {
      FUN_0040a02a(1);
      FUN_00409c19(1,&DAT_00455a70);
      FUN_00423d90();
      FUN_004099c5();
      return 1;
    }
    while( true ) {
      do {
        FUN_00412b80();
        FUN_0040a02a(1);
        FUN_0040a2d0(local_18);
        FUN_00409c19(1,(byte *)s__s__s_00455a68);
        FUN_00423d90();
        iVar1 = FUN_00409d70();
        if (iVar1 == 0x1b) {
          FUN_00409b84();
          FUN_0040a02a(1);
          FUN_0040a290(1);
          FUN_00423d90();
          return 0;
        }
      } while (iVar1 < 0);
      iVar2 = FUN_00409fed(iVar1);
      if (iVar2 < 0) break;
      FUN_00426cc0(0,1,0,0,DAT_00463cb8,DAT_00463cbc,0);
      FUN_0040a02a(1);
      FUN_0040a290(1);
      FUN_00423d90();
    }
    piVar3 = (int *)FUN_0040a280(local_18);
    *piVar3 = iVar1;
    FUN_0040a02a(1);
    FUN_0040a290(1);
    FUN_00423d90();
    local_18 = local_18 + 1;
  } while( true );
}


