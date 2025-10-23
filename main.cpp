//----------------------------------------------------------------------------------------------------------------------
// Small demo window to show the icons (... and my first wxWidgets app)
// (w) 2025 Jan Buchholz
//----------------------------------------------------------------------------------------------------------------------

#include <wx/wx.h>
#include "iconpool.h"

class MyApp final : public wxApp
{
public:
    bool OnInit() override
    {
        // ReSharper disable once CppDFAMemoryLeak
        auto* frame = new wxFrame(nullptr, wxID_ANY,
                                  "SVG Icon Pool",
                                  wxDefaultPosition, wxDefaultSize);
        frame->SetBackgroundColour(wxColor(* wxWHITE));
        frame->SetIcon(wxICON(sample));
        frame->Center(wxBOTH);
        // ReSharper disable once CppDFAMemoryLeak
        auto* grid = new wxGridSizer(8, 24, 48);
        std::vector<std::string> iconList = IconPool::getIconNamesAll();
        for (auto& name : iconList)
        {
            auto bmb = IconPool::getBitmapBundleByName(name, res);
            // ReSharper disable once CppDFAMemoryLeak
            auto* btn = new wxBitmapButton(frame, wxID_ANY, bmb, wxDefaultPosition, wxDefaultSize);
            btn->SetToolTip(wxString(name));
            grid->Add(btn, wxALL | wxALIGN_CENTER | wxEXPAND);
        }
        frame->SetSizerAndFit(grid);
        frame->Fit();
        frame->Show();
        return true;
    }

private:
    static constexpr int res = 24;
};

wxIMPLEMENT_APP(MyApp);
