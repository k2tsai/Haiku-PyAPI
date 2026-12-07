#include <pybind11/pybind11.h>
#include <pybind11/stl.h>
#include <pybind11/iostream.h>
#include <pybind11/operators.h>

#include <Alignment.h>
#include <BeBuild.h>
#include <Bitmap.h>
#include <interface/ControlLook.h>
#include <Font.h>
#include <InterfaceDefs.h>
#include <Rect.h>
#include <Slider.h>

namespace py = pybind11;
using namespace BPrivate;


class PyBControlLook : public BControlLook {
public:
    using BControlLook::BControlLook;

    BAlignment DefaultLabelAlignment() const override {
        PYBIND11_OVERRIDE_PURE(BAlignment, BControlLook, DefaultLabelAlignment, );
    }

    float DefaultLabelSpacing() const override {
        PYBIND11_OVERRIDE_PURE(float, BControlLook, DefaultLabelSpacing, );
    }

    float DefaultItemSpacing() const override {
        PYBIND11_OVERRIDE_PURE(float, BControlLook, DefaultItemSpacing, );
    }

    uint32 Flags(BControl* control) const override {
        PYBIND11_OVERRIDE_PURE(uint32, BControlLook, Flags, control);
    }

    void DrawButtonFrame(BView* view, BRect& rect, const BRect& updateRect,
                         const rgb_color& base, const rgb_color& background,
                         uint32 flags = 0, uint32 borders = B_ALL_BORDERS) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawButtonFrame, view, rect, updateRect, base, background, flags, borders);
    }
    void DrawButtonFrame(BView* view, BRect& rect, const BRect& updateRect,
						float radius, const rgb_color& base, const rgb_color& background,
						uint32 flags = 0, uint32 borders = B_ALL_BORDERS) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawButtonFrame, view, rect, updateRect, radius, base, background, flags, borders);
    }
    void DrawButtonFrame(BView* view, BRect& rect, const BRect& updateRect,
						float leftTopRadius, float rightTopRadius, float leftBottomRadius,
						float rightBottomRadius, const rgb_color& base, const rgb_color& background,
						uint32 flags = 0, uint32 borders = B_ALL_BORDERS) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawButtonFrame, view, rect, updateRect, leftTopRadius, rightTopRadius, leftBottomRadius, rightBottomRadius, base, background, flags, borders);
    }
    void DrawButtonBackground(BView* view, BRect& rect, const BRect& updateRect,
							const rgb_color& base, uint32 flags = 0, uint32 borders = B_ALL_BORDERS,
							orientation orientation = B_HORIZONTAL) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawButtonBackground, view, rect, updateRect, base, flags, borders, orientation);
    }
    void DrawButtonBackground(BView* view, BRect& rect, const BRect& updateRect,
							float radius, const rgb_color& base, uint32 flags = 0,
							uint32 borders = B_ALL_BORDERS, orientation orientation = B_HORIZONTAL) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawButtonBackground, view, rect, updateRect, radius, base, flags, borders, orientation);
    }
    void DrawButtonBackground(BView* view, BRect& rect,
									const BRect& updateRect,
									float leftTopRadius,
									float rightTopRadius,
									float leftBottomRadius,
									float rightBottomRadius,
									const rgb_color& base,
									uint32 flags = 0,
									uint32 borders = B_ALL_BORDERS,
									orientation orientation = B_HORIZONTAL) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawButtonBackground, view, rect, updateRect, leftTopRadius, rightTopRadius, leftBottomRadius, rightBottomRadius, base, flags, borders, orientation);
    }
    void DrawMenuBarBackground(BView* view, BRect& rect,
									const BRect& updateRect,
									const rgb_color& base,
									uint32 flags = 0,
									uint32 borders = B_ALL_BORDERS) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawMenuBarBackground, view, rect, updateRect, base, flags, borders);
    }
    void DrawMenuFieldFrame(BView* view, BRect& rect,
									const BRect& updateRect,
									const rgb_color& base,
									const rgb_color& background,
									uint32 flags = 0,
									uint32 borders = B_ALL_BORDERS) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawMenuFieldFrame, view, rect, updateRect, base, background, flags, borders);
    }
    void DrawMenuFieldFrame(BView* view, BRect& rect,
									const BRect& updateRect,
									float radius,
									const rgb_color& base,
									const rgb_color& background,
									uint32 flags = 0,
									uint32 borders = B_ALL_BORDERS) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawMenuFieldFrame, view, rect, updateRect, radius, base, background, flags, borders);
    }
    void DrawMenuFieldFrame(BView* view, BRect& rect,
									const BRect& updateRect,
									float leftTopRadius,
									float rightTopRadius,
									float leftBottomRadius,
									float rightBottomRadius,
									const rgb_color& base,
									const rgb_color& background,
									uint32 flags = 0,
									uint32 borders = B_ALL_BORDERS) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawMenuFieldFrame, view, rect, updateRect, leftTopRadius, rightTopRadius, leftBottomRadius, rightBottomRadius, base, background, flags, borders);
    }
    void DrawMenuFieldBackground(BView* view,
									BRect& rect, const BRect& updateRect,
									const rgb_color& base, bool popupIndicator,
									uint32 flags = 0) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawMenuFieldBackground, view, rect, updateRect, base, popupIndicator, flags);
    }
    void DrawMenuFieldBackground(BView* view,
									BRect& rect, const BRect& updateRect,
									float radius, const rgb_color& base,
									bool popupIndicator, uint32 flags = 0) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawMenuFieldBackground, view, rect, updateRect, radius, base, popupIndicator, flags);
    }
    void DrawMenuFieldBackground(BView* view,
									BRect& rect, const BRect& updateRect,
									float leftTopRadius,
									float rightTopRadius,
									float leftBottomRadius,
									float rightBottomRadius,
									const rgb_color& base,
									bool popupIndicator, uint32 flags = 0) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawMenuFieldBackground, view, rect, updateRect, leftTopRadius, rightTopRadius, leftBottomRadius, rightBottomRadius, base, popupIndicator, flags);
    }
    void DrawMenuFieldBackground(BView* view,
									BRect& rect, const BRect& updateRect,
									const rgb_color& base, uint32 flags = 0,
									uint32 borders = B_ALL_BORDERS) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawMenuFieldBackground, view, rect, updateRect, base, flags, borders);
    }
    void DrawMenuBackground(BView* view,
									BRect& rect, const BRect& updateRect,
									const rgb_color& base, uint32 flags = 0,
									uint32 borders = B_ALL_BORDERS) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawMenuBackground, view, rect, updateRect, base, flags, borders);
    }
    void DrawMenuItemBackground(BView* view,
									BRect& rect, const BRect& updateRect,
									const rgb_color& base, uint32 flags = 0,
									uint32 borders = B_ALL_BORDERS) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawMenuItemBackground, view, rect, updateRect, base, flags, borders);
    }
    void DrawStatusBar(BView* view, BRect& rect,
									const BRect& updateRect,
									const rgb_color& base,
									const rgb_color& barColor,
									float progressPosition) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawStatusBar, view, rect, updateRect, base, barColor, progressPosition);
    }
    void DrawCheckBox(BView* view, BRect& rect,
									const BRect& updateRect,
									const rgb_color& base,
									uint32 flags = 0) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawCheckBox, view, rect, updateRect, base, flags);
    }
    void DrawRadioButton(BView* view, BRect& rect,
									const BRect& updateRect,
									const rgb_color& base,
									uint32 flags = 0) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawRadioButton, view, rect, updateRect, base, flags);
    }
    void DrawScrollBarBackground(BView* view,
									BRect& rect1, BRect& rect2,
									const BRect& updateRect,
									const rgb_color& base, uint32 flags,
									orientation orientation) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawScrollBarBackground, view, rect1, rect2, updateRect, base, flags, orientation);
    }
    void DrawScrollBarBackground(BView* view,
									BRect& rect, const BRect& updateRect,
									const rgb_color& base, uint32 flags,
									orientation orientation) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawScrollBarBackground, view, rect, updateRect, base, flags, orientation);
    }
    void DrawScrollViewFrame(BView* view,
									BRect& rect, const BRect& updateRect,
									BRect verticalScrollBarFrame,
									BRect horizontalScrollBarFrame,
									const rgb_color& base,
									border_style borderStyle,
									uint32 flags = 0,
									uint32 borders = B_ALL_BORDERS) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawScrollViewFrame, view, rect, updateRect,verticalScrollBarFrame,horizontalScrollBarFrame, base, borderStyle, flags, borders);
    }
    void DrawArrowShape(BView* view,
									BRect& rect, const BRect& updateRect,
									const rgb_color& base, uint32 direction,
									uint32 flags = 0,
									float tint = B_DARKEN_MAX_TINT) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawArrowShape, view, rect, updateRect, base, direction, flags, tint);
    }
    rgb_color SliderBarColor(const rgb_color& base) override {
        PYBIND11_OVERRIDE_PURE(rgb_color, BControlLook, SliderBarColor, base);
    }
    void DrawSliderBar(BView* view, BRect rect,
									const BRect& updateRect,
									const rgb_color& base,
									rgb_color leftFillColor,
									rgb_color rightFillColor,
									float sliderScale, uint32 flags,
									orientation orientation) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawSliderBar, view, rect, updateRect, base, leftFillColor, rightFillColor, sliderScale, flags, orientation);
    }
    void DrawSliderBar(BView* view, BRect rect,
									const BRect& updateRect,
									const rgb_color& base, rgb_color fillColor,
									uint32 flags, orientation orientation) override {
        PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawSliderBar, view, rect, updateRect, base, fillColor, flags, orientation);
    }
    void DrawSliderThumb(BView* view, BRect& rect, const BRect& updateRect,
                         const rgb_color& base, uint32 flags,
                         orientation orientation) override {
        PYBIND11_OVERRIDE_PURE(
            void,
            BControlLook,
            DrawSliderThumb,
            view, rect, updateRect, base, flags, orientation);
    }
    void DrawSliderTriangle(BView* view, BRect& rect, const BRect& updateRect,
                            const rgb_color& base, uint32 flags,
                            orientation orientation) override {
        PYBIND11_OVERRIDE_PURE(
            void,
            BControlLook,
            DrawSliderTriangle,
            view, rect, updateRect, base, flags, orientation);
    }
    void DrawSliderTriangle(BView* view, BRect& rect,
									const BRect& updateRect,
									const rgb_color& base,
									const rgb_color& fill, uint32 flags,
									orientation orientation) override {
        PYBIND11_OVERRIDE_PURE(
            void,
            BControlLook,
            DrawSliderTriangle,
            view, rect, updateRect, base, fill, flags, orientation);
    }
    void DrawSliderHashMarks(BView* view, BRect& rect, const BRect& updateRect,
                             const rgb_color& base, int32 count,
                             hash_mark_location location, uint32 flags,
                             orientation orientation) override {
        PYBIND11_OVERRIDE_PURE(
            void,
            BControlLook,
            DrawSliderHashMarks,
            view, rect, updateRect, base, count, location, flags,
            orientation);
    }
    void DrawActiveTab(BView* view, BRect& rect, const BRect& updateRect,
                   const rgb_color& base, uint32 flags = 0,
                   uint32 borders = B_ALL_BORDERS, uint32 side = B_TOP_BORDER,
                   int32 index = 0, int32 selected = -1,
                   int32 first = 0, int32 last = 0) override {
        PYBIND11_OVERRIDE_PURE(
            void,
            BControlLook,
            DrawActiveTab,
            view, rect, updateRect, base, flags, borders, side, index, selected,
            first, last);
     }
     void DrawInactiveTab(BView* view, BRect& rect, const BRect& updateRect,
                     const rgb_color& base, uint32 flags,
                     uint32 borders = B_ALL_BORDERS, uint32 side = B_TOP_BORDER,
                     int32 index = 0, int32 selected = -1,
                     int32 first = 0, int32 last = 0) override {
    PYBIND11_OVERRIDE_PURE(
        void, BControlLook, DrawInactiveTab, view, rect, updateRect, base,
        flags, borders, side, index, selected, first, last);
}
void DrawSplitter(BView* view, BRect& rect, const BRect& updateRect,
                  const rgb_color& base, orientation orientation,
                  uint32 flags = 0, uint32 borders = B_ALL_BORDERS) override {
    PYBIND11_OVERRIDE_PURE(
        void, BControlLook, DrawSplitter, view, rect, updateRect, base,
        orientation, flags, borders);
}
void DrawBorder(BView* view, BRect& rect, const BRect& updateRect,
                const rgb_color& base, border_style borderStyle,
                uint32 flags = 0, uint32 borders = B_ALL_BORDERS) override {
    PYBIND11_OVERRIDE_PURE(
        void, BControlLook, DrawBorder, view, rect, updateRect, base,
        borderStyle, flags, borders);
}
void DrawRaisedBorder(BView* view, BRect& rect, const BRect& updateRect,
                      const rgb_color& base, uint32 flags = 0,
                      uint32 borders = B_ALL_BORDERS) override {
    PYBIND11_OVERRIDE_PURE(
        void, BControlLook, DrawRaisedBorder, view, rect, updateRect, base,
        flags, borders);
}
void DrawGroupFrame(BView* view, BRect& rect, const BRect& updateRect,
                    const rgb_color& base, uint32 borders = B_ALL_BORDERS) override {
    PYBIND11_OVERRIDE_PURE(
        void, BControlLook, DrawGroupFrame, view, rect, updateRect, base,
        borders);
}
void DrawTextControlBorder(BView* view, BRect& rect, const BRect& updateRect,
                           const rgb_color& base, uint32 flags = 0,
                           uint32 borders = B_ALL_BORDERS) override {
    PYBIND11_OVERRIDE_PURE(
        void, BControlLook, DrawTextControlBorder, view, rect, updateRect,
        base, flags, borders);
}
void DrawLabel(BView* view, const char* label, BRect rect,
               const BRect& updateRect, const rgb_color& base, uint32 flags,
               const rgb_color* textColor = nullptr) override {
    PYBIND11_OVERRIDE_PURE(
        void, BControlLook, DrawLabel, view, label, rect, updateRect, base,
        flags, textColor);
}
void DrawLabel(BView* view, const char* label, BRect rect,
               const BRect& updateRect, const rgb_color& base, uint32 flags,
               const BAlignment& alignment,
               const rgb_color* textColor = nullptr) override {
    PYBIND11_OVERRIDE_PURE(
        void, BControlLook, DrawLabel, view, label, rect, updateRect, base,
        flags, alignment, textColor);
}
void DrawLabel(BView* view, const char* label, const rgb_color& base,
               uint32 flags, const BPoint& where,
               const rgb_color* textColor = nullptr) override {
    PYBIND11_OVERRIDE_PURE(
        void, BControlLook, DrawLabel, view, label, base, flags, where,
        textColor);
}
void DrawLabel(BView* view, const char* label, const BBitmap* icon, BRect rect,
               const BRect& updateRect, const rgb_color& base, uint32 flags,
               const BAlignment& alignment,
               const rgb_color* textColor = nullptr) override {
    PYBIND11_OVERRIDE_PURE(
        void, BControlLook, DrawLabel, view, label, icon, rect, updateRect, base,
        flags, alignment, textColor);
}
void GetFrameInsets(frame_type frameType, uint32 flags, float& _left,
                    float& _top, float& _right, float& _bottom) override {
    PYBIND11_OVERRIDE_PURE(void, BControlLook, GetFrameInsets, frameType, flags,
                           _left, _top, _right, _bottom);
}
void GetBackgroundInsets(background_type backgroundType, uint32 flags,
                         float& _left, float& _top, float& _right,
                         float& _bottom) override {
    PYBIND11_OVERRIDE_PURE(void, BControlLook, GetBackgroundInsets,
                           backgroundType, flags, _left, _top, _right, _bottom);
}
void DrawButtonWithPopUpBackground(BView* view, BRect& rect,
                                   const BRect& updateRect,
                                   const rgb_color& base, uint32 flags = 0,
                                   uint32 borders = B_ALL_BORDERS,
                                   orientation orientation = B_HORIZONTAL) override {
    PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawButtonWithPopUpBackground,
                           view, rect, updateRect, base, flags, borders,
                           orientation);
}
void DrawButtonWithPopUpBackground(BView* view, BRect& rect,
                                   const BRect& updateRect, float radius,
                                   const rgb_color& base, uint32 flags = 0,
                                   uint32 borders = B_ALL_BORDERS,
                                   orientation orientation = B_HORIZONTAL) override {
    PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawButtonWithPopUpBackground,
                           view, rect, updateRect, radius, base, flags, borders,
                           orientation);
}
void DrawButtonWithPopUpBackground(BView* view, BRect& rect,
                                   const BRect& updateRect,
                                   float leftTopRadius, float rightTopRadius,
                                   float leftBottomRadius,
                                   float rightBottomRadius,
                                   const rgb_color& base, uint32 flags = 0,
                                   uint32 borders = B_ALL_BORDERS,
                                   orientation orientation = B_HORIZONTAL) override {
    PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawButtonWithPopUpBackground,
                           view, rect, updateRect, leftTopRadius, rightTopRadius,
                           leftBottomRadius, rightBottomRadius, base, flags,
                           borders, orientation);
}
void DrawTabFrame(BView* view, BRect& rect, const BRect& updateRect,
                  const rgb_color& base, uint32 flags = 0, uint32 borders = B_ALL_BORDERS,
                  border_style borderStyle = B_FANCY_BORDER, uint32 side = B_TOP_BORDER) override {
    PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawTabFrame, view, rect,
                           updateRect, base, flags, borders, borderStyle, side);
}
#if B_HAIKU_VERSION > B_HAIKU_VERSION_1_BETA_5
void DrawScrollBarButton(BView* view, BRect rect, const BRect& updateRect,
                         const rgb_color& base, const rgb_color& text, uint32 flags, int32 direction,
                         orientation orientation, bool down = false) override {
    PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawScrollBarButton, view, rect,
                           updateRect, base, text, flags, direction, orientation, down);
}
#else
// Support for Beta 5 can be removed when Beta 6 is released
void DrawScrollBarButton(BView* view, BRect rect, const BRect& updateRect,
                         const rgb_color& base, uint32 flags, int32 direction,
                         orientation orientation, bool down = false) {
    PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawScrollBarButton, view, rect,
                           updateRect, base, flags, direction, orientation, down);
}
#endif
void DrawScrollBarThumb(BView* view, BRect& rect, const BRect& updateRect,
                        const rgb_color& base, uint32 flags,
                        orientation orientation, uint32 knobStyle = B_KNOB_NONE) override {
    PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawScrollBarThumb, view, rect,
                           updateRect, base, flags, orientation, knobStyle);
}
void DrawScrollBarBorder(BView* view, BRect rect, const BRect& updateRect,
                         const rgb_color& base, uint32 flags,
                         orientation orientation) override {
    PYBIND11_OVERRIDE_PURE(void, BControlLook, DrawScrollBarBorder, view, rect,
                           updateRect, base, flags, orientation);
}
float GetScrollBarWidth(orientation orientation = B_VERTICAL) override {
    PYBIND11_OVERLOAD(float, BControlLook, GetScrollBarWidth, orientation);
}
};

PYBIND11_MODULE(ControlLook,m)
{
	

/*py::enum_<frame_type>(m, "frame_type", "")
.value("B_BUTTON_FRAME", frame_type::B_BUTTON_FRAME, "")
.value("B_GROUP_FRAME", frame_type::B_GROUP_FRAME, "")
.value("B_MENU_FIELD_FRAME", frame_type::B_MENU_FIELD_FRAME, "")
.value("B_SCROLL_VIEW_FRAME", frame_type::B_SCROLL_VIEW_FRAME, "")
.value("B_TEXT_CONTROL_FRAME", frame_type::B_TEXT_CONTROL_FRAME, "")
.export_values();*/

py::enum_<BControlLook::frame_type>(m, "frame_type")
        .value("B_BUTTON_FRAME", BControlLook::frame_type::B_BUTTON_FRAME)
        .value("B_GROUP_FRAME", BControlLook::frame_type::B_GROUP_FRAME)
        .value("B_MENU_FIELD_FRAME", BControlLook::frame_type::B_MENU_FIELD_FRAME)
        .value("B_SCROLL_VIEW_FRAME", BControlLook::frame_type::B_SCROLL_VIEW_FRAME)
        .value("B_TEXT_CONTROL_FRAME", BControlLook::frame_type::B_TEXT_CONTROL_FRAME);

py::enum_<BControlLook::background_type>(m, "background_type")
            .value("B_BUTTON_BACKGROUND", BControlLook::background_type::B_BUTTON_BACKGROUND)
            .value("B_BUTTON_WITH_POP_UP_BACKGROUND", BControlLook::background_type::B_BUTTON_WITH_POP_UP_BACKGROUND)
            .value("B_MENU_BACKGROUND", BControlLook::background_type::B_MENU_BACKGROUND)
            .value("B_MENU_BAR_BACKGROUND", BControlLook::background_type::B_MENU_BAR_BACKGROUND)
            .value("B_MENU_FIELD_BACKGROUND", BControlLook::background_type::B_MENU_FIELD_BACKGROUND)
            .value("B_MENU_ITEM_BACKGROUND", BControlLook::background_type::B_MENU_ITEM_BACKGROUND)
            .value("B_HORIZONTAL_SCROLL_BAR_BACKGROUND", BControlLook::background_type::B_HORIZONTAL_SCROLL_BAR_BACKGROUND)
            .value("B_VERTICAL_SCROLL_BAR_BACKGROUND", BControlLook::background_type::B_VERTICAL_SCROLL_BAR_BACKGROUND);
            
py::class_<BControlLook,PyBControlLook> controlLook(m, "BControlLook");

// Members of anonymous structs. These cannot, to my knowledge, be put into
// a py::enum_ since there is no typename available for the anonymous struct.
// Instead, store them as normal attributes. Since they are always passed as
// uint32 arguments, they will be typed as uint32 here.
// This seems to then create a perfect simulation of the experience from the
// C++ side, matching both the type and the way of referencing it.
controlLook.attr("B_LEFT_BORDER") = (uint32) BControlLook::B_LEFT_BORDER;
controlLook.attr("B_RIGHT_BORDER") = (uint32) BControlLook::B_RIGHT_BORDER;
controlLook.attr("B_TOP_BORDER") = (uint32) BControlLook::B_TOP_BORDER;
controlLook.attr("B_BOTTOM_BORDER") = (uint32) BControlLook::B_BOTTOM_BORDER;
controlLook.attr("B_ALL_BORDERS") = (uint32) BControlLook::B_ALL_BORDERS;
controlLook.attr("B_LEFT_ARROW") = (uint32) BControlLook::B_LEFT_ARROW;
controlLook.attr("B_RIGHT_ARROW") = (uint32) BControlLook::B_RIGHT_ARROW;
controlLook.attr("B_UP_ARROW") = (uint32) BControlLook::B_UP_ARROW;
controlLook.attr("B_DOWN_ARROW") = (uint32) BControlLook::B_DOWN_ARROW;
controlLook.attr("B_LEFT_UP_ARROW") = (uint32) BControlLook::B_LEFT_UP_ARROW;
controlLook.attr("B_RIGHT_UP_ARROW") = (uint32) BControlLook::B_RIGHT_UP_ARROW;
controlLook.attr("B_RIGHT_DOWN_ARROW") = (uint32) BControlLook::B_RIGHT_DOWN_ARROW;
controlLook.attr("B_LEFT_DOWN_ARROW") = (uint32) BControlLook::B_LEFT_DOWN_ARROW;
controlLook.attr("B_FOCUSED") = (uint32) BControlLook::B_FOCUSED;
controlLook.attr("B_CLICKED") = (uint32) BControlLook::B_CLICKED;
controlLook.attr("B_ACTIVATED") = (uint32) BControlLook::B_ACTIVATED;
controlLook.attr("B_HOVER") = (uint32) BControlLook::B_HOVER;
controlLook.attr("B_DISABLED") = (uint32) BControlLook::B_DISABLED;
controlLook.attr("B_DEFAULT_BUTTON") = (uint32) BControlLook::B_DEFAULT_BUTTON;
controlLook.attr("B_IGNORE_OUTLINE") = (uint32) BControlLook::B_IGNORE_OUTLINE;
controlLook.attr("B_PARTIALLY_ACTIVATED") = (uint32) BControlLook::B_PARTIALLY_ACTIVATED;
controlLook.attr("B_FLAT") = (uint32) BControlLook::B_FLAT;
controlLook.attr("B_INVALID") = (uint32) BControlLook::B_INVALID;
controlLook.attr("B_IS_CONTROL") = (uint32) BControlLook::B_IS_CONTROL;
controlLook.attr("B_BLEND_FRAME") = (uint32) BControlLook::B_BLEND_FRAME;
controlLook.attr("B_KNOB_NONE") = (uint32) BControlLook::B_KNOB_NONE;
controlLook.attr("B_KNOB_DOTS") = (uint32) BControlLook::B_KNOB_DOTS;
controlLook.attr("B_KNOB_LINES") = (uint32) BControlLook::B_KNOB_LINES;

controlLook
.def(py::init(), "")
.def("DefaultLabelAlignment", &BControlLook::DefaultLabelAlignment, "")
.def("DefaultLabelSpacing", &BControlLook::DefaultLabelSpacing, "")
.def("DefaultItemSpacing", &BControlLook::DefaultItemSpacing, "")
.def_static("ComposeSpacing", &BControlLook::ComposeSpacing, "", py::arg("spacing"))
.def_static("ComposeIconSize", &BControlLook::ComposeIconSize, "", py::arg("size"))
.def("Flags", &BControlLook::Flags, "", py::arg("control"))
.def("DrawButtonFrame", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,const rgb_color & background,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawButtonFrame(view, rect, updateRect, base, background, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("background"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawButtonFrame", [](BControlLook& self,BView * view,const BRect & updateRect,float radius,const rgb_color & base,const rgb_color & background,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawButtonFrame(view, rect, updateRect, radius, base, background, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("radius"), py::arg("base"), py::arg("background"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawButtonFrame", [](BControlLook& self,BView * view,const BRect & updateRect,float leftTopRadius,float rightTopRadius,float leftBottomRadius,float rightBottomRadius,const rgb_color & base,const rgb_color & background,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawButtonFrame(view, rect, updateRect, leftTopRadius, rightTopRadius, leftBottomRadius, rightBottomRadius, base, background, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("leftTopRadius"), py::arg("rightTopRadius"), py::arg("leftBottomRadius"), py::arg("rightBottomRadius"), py::arg("base"), py::arg("background"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawButtonBackground", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS,orientation orientation=B_HORIZONTAL) {
    BRect  rect;
    self.DrawButtonBackground(view, rect, updateRect, base, flags, borders, orientation);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS, py::arg("orientation")=B_HORIZONTAL)
.def("DrawButtonBackground", [](BControlLook& self,BView * view,const BRect & updateRect,float radius,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS,orientation orientation=B_HORIZONTAL) {
    BRect  rect;
    self.DrawButtonBackground(view, rect, updateRect, radius, base, flags, borders, orientation);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("radius"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS, py::arg("orientation")=B_HORIZONTAL)
.def("DrawButtonBackground", [](BControlLook& self,BView * view,const BRect & updateRect,float leftTopRadius,float rightTopRadius,float leftBottomRadius,float rightBottomRadius,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS,orientation orientation=B_HORIZONTAL) {
    BRect  rect;
    self.DrawButtonBackground(view, rect, updateRect, leftTopRadius, rightTopRadius, leftBottomRadius, rightBottomRadius, base, flags, borders, orientation);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("leftTopRadius"), py::arg("rightTopRadius"), py::arg("leftBottomRadius"), py::arg("rightBottomRadius"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS, py::arg("orientation")=B_HORIZONTAL)
.def("DrawMenuBarBackground", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawMenuBarBackground(view, rect, updateRect, base, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawMenuFieldFrame", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,const rgb_color & background,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawMenuFieldFrame(view, rect, updateRect, base, background, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("background"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawMenuFieldFrame", [](BControlLook& self,BView * view,const BRect & updateRect,float radius,const rgb_color & base,const rgb_color & background,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawMenuFieldFrame(view, rect, updateRect, radius, base, background, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("radius"), py::arg("base"), py::arg("background"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawMenuFieldFrame", [](BControlLook& self,BView * view,const BRect & updateRect,float leftTopRadius,float rightTopRadius,float leftBottomRadius,float rightBottomRadius,const rgb_color & base,const rgb_color & background,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawMenuFieldFrame(view, rect, updateRect, leftTopRadius, rightTopRadius, leftBottomRadius, rightBottomRadius, base, background, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("leftTopRadius"), py::arg("rightTopRadius"), py::arg("leftBottomRadius"), py::arg("rightBottomRadius"), py::arg("base"), py::arg("background"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawMenuFieldBackground", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,bool popupIndicator,uint32 flags=0) {
    BRect  rect;
    self.DrawMenuFieldBackground(view, rect, updateRect, base, popupIndicator, flags);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("popupIndicator"), py::arg("flags")=0)
.def("DrawMenuFieldBackground", [](BControlLook& self,BView * view,const BRect & updateRect,float radius,const rgb_color & base,bool popupIndicator,uint32 flags=0) {
    BRect  rect;
    self.DrawMenuFieldBackground(view, rect, updateRect, radius, base, popupIndicator, flags);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("radius"), py::arg("base"), py::arg("popupIndicator"), py::arg("flags")=0)
.def("DrawMenuFieldBackground", [](BControlLook& self,BView * view,const BRect & updateRect,float leftTopRadius,float rightTopRadius,float leftBottomRadius,float rightBottomRadius,const rgb_color & base,bool popupIndicator,uint32 flags=0) {
    BRect  rect;
    self.DrawMenuFieldBackground(view, rect, updateRect, leftTopRadius, rightTopRadius, leftBottomRadius, rightBottomRadius, base, popupIndicator, flags);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("leftTopRadius"), py::arg("rightTopRadius"), py::arg("leftBottomRadius"), py::arg("rightBottomRadius"), py::arg("base"), py::arg("popupIndicator"), py::arg("flags")=0)
.def("DrawMenuFieldBackground", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawMenuFieldBackground(view, rect, updateRect, base, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawMenuBackground", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawMenuBackground(view, rect, updateRect, base, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawMenuItemBackground", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawMenuItemBackground(view, rect, updateRect, base, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawStatusBar", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,const rgb_color & barColor,float progressPosition) {
    BRect  rect;
    self.DrawStatusBar(view, rect, updateRect, base, barColor, progressPosition);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("barColor"), py::arg("progressPosition"))
.def("DrawCheckBox", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags=0) {
    BRect  rect;
    self.DrawCheckBox(view, rect, updateRect, base, flags);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags")=0)
.def("DrawRadioButton", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags=0) {
    BRect  rect;
    self.DrawRadioButton(view, rect, updateRect, base, flags);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags")=0)
.def("DrawScrollBarBackground", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags,orientation orientation) {
    BRect  rect1;
BRect  rect2;
    self.DrawScrollBarBackground(view, rect1, rect2, updateRect, base, flags, orientation);
    return std::make_tuple(rect1,rect2);
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags"), py::arg("orientation"))
.def("DrawScrollBarBackground", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags,orientation orientation) {
    BRect  rect;
    self.DrawScrollBarBackground(view, rect, updateRect, base, flags, orientation);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags"), py::arg("orientation"))
.def("DrawScrollViewFrame", [](BControlLook& self,BView * view,const BRect & updateRect,BRect verticalScrollBarFrame,BRect horizontalScrollBarFrame,const rgb_color & base,border_style borderStyle,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawScrollViewFrame(view, rect, updateRect, verticalScrollBarFrame, horizontalScrollBarFrame, base, borderStyle, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("verticalScrollBarrame"), py::arg("horizontalScrollBarFrame"), py::arg("base"), py::arg("borderStyle"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawArrowShape", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 direction,uint32 flags=0,float tint=B_DARKEN_MAX_TINT) {
    BRect  rect;
    self.DrawArrowShape(view, rect, updateRect, base, direction, flags, tint);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("direction"), py::arg("flags")=0, py::arg("tint")=B_DARKEN_MAX_TINT)
.def("SliderBarColor", &BControlLook::SliderBarColor, "", py::arg("base"))
.def("DrawSliderBar", py::overload_cast<BView *, BRect, const BRect &, const rgb_color &, rgb_color, rgb_color, float, uint32, orientation>(&BControlLook::DrawSliderBar), "", py::arg("view"), py::arg("rect"), py::arg("updateRect"), py::arg("base"), py::arg("leftFillColor"), py::arg("rightFillColor"), py::arg("sliderScale"), py::arg("flags"), py::arg("orientation"))
.def("DrawSliderBar", py::overload_cast<BView *, BRect, const BRect &, const rgb_color &, rgb_color, uint32, orientation>(&BControlLook::DrawSliderBar), "", py::arg("view"), py::arg("rect"), py::arg("updateRect"), py::arg("base"), py::arg("fillColor"), py::arg("flags"), py::arg("orientation"))
.def("DrawSliderThumb", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags,orientation orientation) {
    BRect  rect;
    self.DrawSliderThumb(view, rect, updateRect, base, flags, orientation);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags"), py::arg("orientation"))
.def("DrawSliderTriangle", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags,orientation orientation) {
    BRect  rect;
    self.DrawSliderTriangle(view, rect, updateRect, base, flags, orientation);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags"), py::arg("orientation"))
.def("DrawSliderTriangle", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,const rgb_color & fill,uint32 flags,orientation orientation) {
    BRect  rect;
    self.DrawSliderTriangle(view, rect, updateRect, base, fill, flags, orientation);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("fill"), py::arg("flags"), py::arg("orientation"))
.def("DrawSliderHashMarks", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,int count,hash_mark_location location,uint32 flags,orientation orientation) {
    BRect  rect;
    self.DrawSliderHashMarks(view, rect, updateRect, base, count, location, flags, orientation);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("count"), py::arg("location"), py::arg("flags"), py::arg("orientation"))
.def("DrawActiveTab", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS,uint32 side=BControlLook::B_TOP_BORDER,int index=0,int selected=- 1,int first=0,int last=0) {
    BRect  rect;
    self.DrawActiveTab(view, rect, updateRect, base, flags, borders, side, index, selected, first, last);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS, py::arg("side")=(uint32) BControlLook::B_TOP_BORDER, py::arg("index")=0, py::arg("selected")=- 1, py::arg("first")=0, py::arg("last")=0)
.def("DrawInactiveTab", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS,uint32 side=BControlLook::B_TOP_BORDER,int index=0,int selected=- 1,int first=0,int last=0) {
    BRect  rect;
    self.DrawInactiveTab(view, rect, updateRect, base, flags, borders, side, index, selected, first, last);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS, py::arg("side")=(uint32) BControlLook::B_TOP_BORDER, py::arg("index")=0, py::arg("selected")=- 1, py::arg("first")=0, py::arg("last")=0)
.def("DrawSplitter", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,orientation orientation,uint32 flags=0,uint32 borders=(uint32) BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawSplitter(view, rect, updateRect, base, orientation, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("orientation"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawBorder", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,border_style borderStyle,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawBorder(view, rect, updateRect, base, borderStyle, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("borderStyle"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawRaisedBorder", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawRaisedBorder(view, rect, updateRect, base, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawGroupFrame", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawGroupFrame(view, rect, updateRect, base, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawTextControlBorder", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS) {
    BRect  rect;
    self.DrawTextControlBorder(view, rect, updateRect, base, flags, borders);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS)
.def("DrawLabel", py::overload_cast<BView *, const char *, BRect, const BRect &, const rgb_color &, uint32, const rgb_color *>(&BControlLook::DrawLabel), "", py::arg("view"), py::arg("label"), py::arg("rect"), py::arg("updateRect"), py::arg("base"), py::arg("flags"), py::arg("textColor")=NULL)
.def("DrawLabel", py::overload_cast<BView *, const char *, BRect, const BRect &, const rgb_color &, uint32, const BAlignment &, const rgb_color *>(&BControlLook::DrawLabel), "", py::arg("view"), py::arg("label"), py::arg("rect"), py::arg("updateRect"), py::arg("base"), py::arg("flags"), py::arg("alignment"), py::arg("textColor")=NULL)
.def("DrawLabel", py::overload_cast<BView *, const char *, const rgb_color &, uint32, const BPoint &, const rgb_color *>(&BControlLook::DrawLabel), "", py::arg("view"), py::arg("label"), py::arg("base"), py::arg("flags"), py::arg("where"), py::arg("textColor")=NULL)
.def("DrawLabel", py::overload_cast<BView *, const char *, const BBitmap *, BRect, const BRect &, const rgb_color &, uint32, const rgb_color *>(&BControlLook::DrawLabel), "", py::arg("view"), py::arg("label"), py::arg("icon"), py::arg("rect"), py::arg("updateRect"), py::arg("base"), py::arg("flags"), py::arg("textColor")=NULL)
.def("DrawLabel", py::overload_cast<BView *, const char *, const BBitmap *, BRect, const BRect &, const rgb_color &, uint32, const BAlignment &, const rgb_color *>(&BControlLook::DrawLabel), "", py::arg("view"), py::arg("label"), py::arg("icon"), py::arg("rect"), py::arg("updateRect"), py::arg("base"), py::arg("flags"), py::arg("alignment"), py::arg("textColor")=NULL)
.def("GetFrameInsets", [](BControlLook& self,BControlLook::frame_type frameType,uint32 flags) {
    float  _left;
float  _top;
float  _right;
float  _bottom;
    self.GetFrameInsets(frameType, flags, _left, _top, _right, _bottom);
    return std::make_tuple(_left,_top,_right,_bottom);
}
, "", py::arg("frameType"), py::arg("flags"))
.def("GetBackgroundInsets", [](BControlLook& self,BControlLook::background_type backgroundType,uint32 flags) {
    float  _left;
float  _top;
float  _right;
float  _bottom;
    self.GetBackgroundInsets(backgroundType, flags, _left, _top, _right, _bottom);
    return std::make_tuple(_left,_top,_right,_bottom);
}
, "", py::arg("backgroundType"), py::arg("flags"))
.def("GetInsets", [](BControlLook& self,BControlLook::frame_type frameType,BControlLook::background_type backgroundType,uint32 flags) {
    float  _left;
float  _top;
float  _right;
float  _bottom;
    self.GetInsets(frameType, backgroundType, flags, _left, _top, _right, _bottom);
    return std::make_tuple(_left,_top,_right,_bottom);
}
, "", py::arg("frameType"), py::arg("backgroundType"), py::arg("flags"))
.def("DrawButtonWithPopUpBackground", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS,orientation orientation=B_HORIZONTAL) {
    BRect  rect;
    self.DrawButtonWithPopUpBackground(view, rect, updateRect, base, flags, borders, orientation);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS, py::arg("orientation")=B_HORIZONTAL)
.def("DrawButtonWithPopUpBackground", [](BControlLook& self,BView * view,const BRect & updateRect,float radius,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS,orientation orientation=B_HORIZONTAL) {
    BRect  rect;
    self.DrawButtonWithPopUpBackground(view, rect, updateRect, radius, base, flags, borders, orientation);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("radius"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS, py::arg("orientation")=B_HORIZONTAL)
.def("DrawButtonWithPopUpBackground", [](BControlLook& self,BView * view,const BRect & updateRect,float leftTopRadius,float rightTopRadius,float leftBottomRadius,float rightBottomRadius,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS,orientation orientation=B_HORIZONTAL) {
    BRect  rect;
    self.DrawButtonWithPopUpBackground(view, rect, updateRect, leftTopRadius, rightTopRadius, leftBottomRadius, rightBottomRadius, base, flags, borders, orientation);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("leftTopRadius"), py::arg("rightTopRadius"), py::arg("leftBottomRadius"), py::arg("rightBottomRadius"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS, py::arg("orientation")=B_HORIZONTAL)
.def("SetBackgroundInfo", &BControlLook::SetBackgroundInfo, "", py::arg("backgroundInfo"))
.def("DrawTabFrame", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags=0,uint32 borders=BControlLook::B_ALL_BORDERS,border_style borderStyle=B_FANCY_BORDER,uint32 side=BControlLook::B_TOP_BORDER) {
    BRect  rect;
    self.DrawTabFrame(view, rect, updateRect, base, flags, borders, borderStyle, side);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags")=0, py::arg("borders")=(uint32) BControlLook::B_ALL_BORDERS, py::arg("borderStyle")=B_FANCY_BORDER, py::arg("side")=(uint32) BControlLook::B_TOP_BORDER)
#if B_HAIKU_VERSION > B_HAIKU_VERSION_1_BETA_5
.def("DrawScrollBarButton", &BControlLook::DrawScrollBarButton, "", py::arg("view"), py::arg("rect"), py::arg("updateRect"), py::arg("base"), py::arg("text"), py::arg("flags"), py::arg("direction"), py::arg("orientation"), py::arg("down")=false)
#else
// Support for Beta 5 can be removed when Beta 6 is released
.def("DrawScrollBarButton", &BControlLook::DrawScrollBarButton, "", py::arg("view"), py::arg("rect"), py::arg("updateRect"), py::arg("base"), py::arg("flags"), py::arg("direction"), py::arg("orientation"), py::arg("down")=false)
#endif
.def("DrawScrollBarThumb", [](BControlLook& self,BView * view,const BRect & updateRect,const rgb_color & base,uint32 flags,orientation orientation,uint32 knobStyle=BControlLook::B_KNOB_NONE) {
    BRect  rect;
    self.DrawScrollBarThumb(view, rect, updateRect, base, flags, orientation, knobStyle);
    return rect;
}
, "", py::arg("view"), py::arg("updateRect"), py::arg("base"), py::arg("flags"), py::arg("orientation"), py::arg("knobStyle")=(uint32) BControlLook::B_KNOB_NONE)
.def("DrawScrollBarBorder", &BControlLook::DrawScrollBarBorder, "", py::arg("view"), py::arg("rect"), py::arg("updateRect"), py::arg("base"), py::arg("flags"), py::arg("orientation"))
.def("GetScrollBarWidth", &BControlLook::GetScrollBarWidth, "", py::arg("orientation")=B_VERTICAL)
.def_static("ShouldDraw", &BControlLook::ShouldDraw, "", py::arg("view"), py::arg("rect"), py::arg("updateRect"))
;

//m.attr("BControlLook") = BControlLook;

//m.attr("be_control_look") = be_control_look;
//m.attr("be_control_look") = be_control_look;
//m.def("instantiate_control_look", &instantiate_control_look, "", py::arg("id")); //resolve symbol "instantiate_control_look" returned: -2147478780

}
