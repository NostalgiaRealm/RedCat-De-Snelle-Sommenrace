
/* ==== FUN_00407e0f @ 00407e0f ==== 
 * signature: int __cdecl FUN_00407e0f(int param_1)
 * body: 00407e0f-00407e93
 */

int __cdecl FUN_00407e0f(int param_1)

{
  char cVar1;
  int iVar2;
  undefined3 extraout_var;
  CHAR local_18 [20];
  
  FUN_0042bd50(PTR_s_RedCat_ini_00455730);
  FUN_0040783d(param_1);
  FUN_0043f2ae(local_18,&DAT_004552f0);
  iVar2 = FUN_0042bf20(s_GAMES_004552f8,local_18);
  if ((iVar2 == 1) || (iVar2 == 2)) {
    cVar1 = FUN_0042c1b0();
    if (CONCAT31(extraout_var,cVar1) == 0) {
      iVar2 = 0;
      FUN_0042bec0(s_GAMES_00455300,local_18,(LPCSTR)0x0,0);
    }
  }
  return iVar2;
}


