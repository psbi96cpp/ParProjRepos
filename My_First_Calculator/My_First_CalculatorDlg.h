
// My_First_CalculatorDlg.h : header file
//

#pragma once


// CMyFirstCalculatorDlg dialog
class CMyFirstCalculatorDlg : public CDialogEx
{
// Construction
public:
	CMyFirstCalculatorDlg(CWnd* pParent = nullptr);	// standard constructor

// Dialog Data
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_MY_FIRST_CALCULATOR_DIALOG };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support


// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	DECLARE_MESSAGE_MAP()

public:
	afx_msg void OnEnChangeEdit4();
	afx_msg void OnBnClickedButton2();
	afx_msg void OnBnClickedButton1();
	afx_msg void onEVENTchangeEdit1();
	afx_msg void OnEnChangeEdit2();
	
	// First Operand
	double V1;
	CEdit Edit1;
	// Second Operand
	double V2;
	CEdit Edit2;
	double result;
	// selected_op
	int selected;
};
