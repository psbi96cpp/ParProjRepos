
// My_First_CalculatorDlg.cpp : implementation file
//

#include "pch.h"
#include "framework.h"
#include "My_First_Calculator.h"
#include "My_First_CalculatorDlg.h"
#include "afxdialogex.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif


// CAboutDlg dialog used for App About

class CAboutDlg : public CDialogEx
{
public:
	CAboutDlg();


// Dialog Data
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_ABOUTBOX };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

// Implementation
protected:
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialogEx(IDD_ABOUTBOX)
{

}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialogEx)
END_MESSAGE_MAP()


// CMyFirstCalculatorDlg dialog   ****************   LOOK   ****************

CMyFirstCalculatorDlg::CMyFirstCalculatorDlg(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_MY_FIRST_CALCULATOR_DIALOG, pParent)
	, V1(0)
	, V2(0)
	, result(0)
	, selected(0)
{
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}




// this function was made after adding variables to the components

void CMyFirstCalculatorDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);

	// these are the functions that connects the variables to our buttons
	DDX_Text(pDX, IDC_EDIT1, V1);
	DDX_Control(pDX, IDC_EDIT1, Edit1);
	DDX_Text(pDX, IDC_EDIT2, V2);
	DDX_Control(pDX, IDC_EDIT2, Edit2);
	DDX_Text(pDX, IDC_EDIT4, result);
	DDX_Radio(pDX, IDC_RADIO1, selected);
}

BEGIN_MESSAGE_MAP (CMyFirstCalculatorDlg, CDialogEx)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_BUTTON1, &CMyFirstCalculatorDlg::OnBnClickedButton1)
	ON_EN_CHANGE(IDC_EDIT1   , &CMyFirstCalculatorDlg::onEVENTchangeEdit1)
	ON_EN_CHANGE(IDC_EDIT2   , &CMyFirstCalculatorDlg::OnEnChangeEdit2)
END_MESSAGE_MAP()


// CMyFirstCalculatorDlg message handlers

BOOL CMyFirstCalculatorDlg::OnInitDialog()
{
	CDialogEx::OnInitDialog();

	// Add "About..." menu item to system menu.

	// IDM_ABOUTBOX must be in the system command range.
	ASSERT((IDM_ABOUTBOX & 0xFFF0) == IDM_ABOUTBOX);
	ASSERT(IDM_ABOUTBOX < 0xF000);

	UpdateData();  
	CMenu* pSysMenu = GetSystemMenu(FALSE);
	if (pSysMenu != nullptr)
	{
		BOOL bNameValid;
		CString strAboutMenu;
		bNameValid = strAboutMenu.LoadString(IDS_ABOUTBOX);
		ASSERT(bNameValid);
		if (!strAboutMenu.IsEmpty())
		{
			pSysMenu->AppendMenu(MF_SEPARATOR);
			pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strAboutMenu);
		}
	}

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon

	// TODO: Add extra initialization here

	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CMyFirstCalculatorDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	if ((nID & 0xFFF0) == IDM_ABOUTBOX)
	{
		CAboutDlg dlgAbout;
		dlgAbout.DoModal();
	}
	else
	{
		CDialogEx::OnSysCommand(nID ,lParam);
	}
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CMyFirstCalculatorDlg::OnPaint()
{
	if (IsIconic())
	{
		CPaintDC dc(this); // device context for painting

		SendMessage(WM_ICONERASEBKGND, reinterpret_cast<WPARAM>(dc.GetSafeHdc()), 0);

		// Center icon in client rectangle
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// Draw the icon
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{
		CDialogEx::OnPaint();
	}
}

// The system calls this function to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR CMyFirstCalculatorDlg::OnQueryDragIcon()
{
	return static_cast<HCURSOR>(m_hIcon);
}


void CMyFirstCalculatorDlg::OnBnClickedButton1()
{
	 
		int x = GetDlgItemInt(IDC_EDIT1);
	    int y = GetDlgItemInt(IDC_EDIT2);
	    
	    SetDlgItemInt(IDC_EDIT4, x + y);
	
	    CString str;
	    str.Format(L"%d + %d = %d\r\n", x, y, x + y);
	    str.AppendFormat(L"%d - %d = %d\r\n", x, y, x - y);
	    str.AppendFormat(L"%d * %d = %d\r\n", x, y, x * y);
	    str.AppendFormat(L"%d / %d = %d\r\n", x, y, (y) ? x / y : 0);
		SetDlgItemText(IDC_EDIT4, str);
		
	


    // checking for the selected radio button
      
      CButton* btn = (CButton*)(GetDlgItem(IDC_RADIO1));
      CButton* btn2 = (CButton*)(GetDlgItem(IDC_RADIO2));
      CButton* btn3 = (CButton*)(GetDlgItem(IDC_RADIO3));
      CButton* btn4 = (CButton*)(GetDlgItem(IDC_RADIO4));
	
	/*
	
	//this function is for updating the value of THAT SPECIAL
	//variables attributed to the buttons
	//the default input argument of the this function is "1"
	// 1 : get the values from boxes to the main variable
	// 0 : get the values from main variable to the boxes
	UpdateData();
	
	switch ( selected )			// for getting redd of  : if (btn->GetCheck())
	{
	case 0:						// 0,1,2,3 are default sequence named automatically for the radio buttons
		result = V1 + V2;		// and sequence is in the order of their installation
	case 1:
		result = V1 - V2;
	case 2:
		result = V1 * V2;
	case 3:
		result = V2 ? V1 / V2 : 0;
		break;
	}
	UpdateData(0);
	
	
       else if (btn2->GetCheck())
	   	result = V1 + V2;
       else if (btn3->GetCheck())
	   	result = V1 + V2;
       else if (btn4->GetCheck())
	   	result = V1 + V2;
	*/
}



void CMyFirstCalculatorDlg::onEVENTchangeEdit1()
{
	OnBnClickedButton1();
	
	/*
	   // if length was more than 5 chars pass the box
		CString str;
		GetDlgItemText(IDC_EDIT1, str);
		if (str.GetLength() == 5)
	   	GetDlgItem(IDC_EDIT2)->SetFocus();
	*/
}


void CMyFirstCalculatorDlg::OnEnChangeEdit2()
{
	OnBnClickedButton1();
}
