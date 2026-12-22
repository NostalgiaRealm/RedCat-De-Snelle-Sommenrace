
/* ==== FUN_0045f550 @ 0045f550 ==== 
 * signature: undefined __fastcall FUN_0045f550(void * param_1)
 * body: 0045f550-0045f5a9
 */

void __fastcall FUN_0045f550(void *param_1)

{
  void *local_4;
  
  local_4 = param_1;
  FUN_0045f740(param_1,&local_4,(int *)**(int **)((int)param_1 + 4),*(int **)((int)param_1 + 4));
  FUN_0048f970(*(LPVOID *)((int)param_1 + 4));
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  DAT_0050944c = DAT_0050944c + -1;
  if (DAT_0050944c == 0) {
    FUN_0048f970(DAT_00509448);
    DAT_00509448 = (LPVOID)0x0;
  }
  return;
}


