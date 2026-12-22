
/* ==== Catch@0041195c @ 0041195c ==== 
 * signature: undefined * __stdcall Catch@0041195c(void)
 * body: 0041195c-0041197c
 */

undefined * Catch_0041195c(void)

{
  LPCSTR lpText;
  int unaff_EBP;
  char *lpCaption;
  UINT uType;
  
  uType = 0;
  lpCaption = s_Other_0045b4fc;
  lpText = (LPCSTR)(**(code **)(**(int **)(unaff_EBP + -0x3c) + 4))();
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  return FUN_0041197d;
}


