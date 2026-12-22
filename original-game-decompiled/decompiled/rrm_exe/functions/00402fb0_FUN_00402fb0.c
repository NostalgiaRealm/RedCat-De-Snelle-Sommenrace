
/* ==== FUN_00402fb0 @ 00402fb0 ==== 
 * signature: undefined __stdcall FUN_00402fb0(void)
 * body: 00402fb0-0040305b
 */

void FUN_00402fb0(void)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  void *this;
  int iVar4;
  CHAR local_c8 [100];
  byte local_64 [100];
  
  FUN_00429520((uint *)"game.ini");
  iVar1 = FUN_0042969a(s_player_00463660,s_position_00463668);
  iVar4 = 0;
  pvVar2 = (void *)FUN_00415b60();
  pvVar2 = (void *)FUN_004189d0(pvVar2,iVar4);
  FUN_00415aa0(pvVar2,iVar1);
  iVar1 = 0;
  do {
    FUN_0044e2e6(local_c8,&DAT_0046365c);
    FUN_004296d4(s_racers_00463654,local_c8,(LPSTR)local_64,100);
    FUN_00429719(local_64,(uint *)&DAT_00463650);
    iVar1 = iVar1 + 1;
    iVar3 = FUN_0042988c(this,1);
    iVar4 = iVar1;
    pvVar2 = (void *)FUN_00415b60();
    pvVar2 = (void *)FUN_004189d0(pvVar2,iVar4);
    FUN_00415aa0(pvVar2,iVar3);
  } while (iVar1 < 3);
  iVar1 = FUN_00415b60();
  FUN_00418940(iVar1);
  return;
}


