#include "raylib.h"
#include <string>
using namespace std;

const int ROWS = 24;
const int COLS = 24;
const int NUM_COLORS = 10;

int art[ROWS][COLS] = {
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,6,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,6,0,0,6,0,0,0,0,6,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,6,0,0,0,0,6,0,0,0,0,6,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,6,0,0,0,6,0,0,0,0,0,6,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,6,0,0,6,0,0,0,0,6,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,6,0,0,0,6,0,0,0,6,0,0,0,0,0,0},
    {0,0,0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,0,0,0,0,0,0},
    {0,0,0,0,0,1,5,3,3,3,4,3,3,3,3,4,3,5,1,0,0,0,0,0},
    {0,0,0,0,0,1,5,4,4,4,4,3,4,4,4,4,4,5,1,0,0,0,0,0},
    {0,0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,2,2,0,0,0,0,0},
    {0,0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,2,2,1,1,1,0,0},
    {0,0,0,0,0,7,7,7,7,7,7,7,7,7,7,7,7,7,7,0,0,1,1,0},
    {0,0,0,0,0,7,7,8,7,7,8,7,7,8,7,7,8,7,7,0,0,2,2,0},
    {0,0,0,0,0,7,7,7,7,7,7,7,7,7,7,7,7,7,7,0,0,2,2,0},
    {0,0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,2,2,2,2,2,0,0},
    {0,0,0,0,0,0,1,1,1,1,1,1,1,1,1,1,2,2,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,2,2,2,2,2,2,2,2,2,2,0,0,0,0,0,0,0},
    {0,0,0,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,0,0,0},
    {0,0,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,9,0,0},
    {0,0,0,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,0,0,0},
    {5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5},
    {4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4},
    {5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5}
};

string colorNames[NUM_COLORS] = {
    "Night Sky", "Cup White", "Cup Shadow", "Chai Foam", "Doodh Patti",
    "Dark Brew", "Steam", "Truck Red", "Truck Green", "Saucer Teal"
};

string title       = "DOODH PATTI CHAI";
string theme       = "Theme: Dhaba Nights Pixel Gallery (24x24 Color-by-Number)";
string studentName = "Ameer Ahmed Khan Niazi";
string regNo       = "260201089";
string section     = "CS-07 B";
string cardLabel   = "Card #01";

int counts[NUM_COLORS];
int totalCells   = 0;
int artPixels    = 0;
int colorsUsed   = 0;
int topArtColor  = 1;
int maxCount     = 0;

const int CELL        = 17;
const int MARGIN      = 10;
const int PAD         = 12;
const int GAP         = 12;
const int HEADER_H    = 70;
const int FOOTER_H    = 42;
const int CANVAS_PAD  = 24;
const int CANVAS_TOP  = 36;
const int LEGEND_W    = 450;
const int ROW_H       = 28;
const int LEGEND_TOP  = 52;
const int BAR_MAX     = 90;

const Color WINDOW_BG = {16, 14, 20, 255};
const Color PANEL_BG  = {28, 24, 32, 255};
const Color BORDER    = {104, 82, 62, 255};
const Color ACCENT    = {232, 178, 98, 255};
const Color TEXT_MAIN = {238, 228, 212, 255};
const Color TEXT_DIM  = {160, 148, 136, 255};
const Color GRID_LINE = {50, 52, 72, 255};
const Color BAR_TRACK = {58, 52, 64, 255};

Color getColor(int code)
{
    switch (code)
    {
        case 0:  return Color{26, 28, 46, 255};
        case 1:  return Color{242, 238, 228, 255};
        case 2:  return Color{170, 176, 196, 255};
        case 3:  return Color{232, 196, 146, 255};
        case 4:  return Color{180, 118, 62, 255};
        case 5:  return Color{112, 66, 34, 255};
        case 6:  return Color{196, 208, 228, 255};
        case 7:  return Color{212, 56, 62, 255};
        case 8:  return Color{46, 160, 92, 255};
        case 9:  return Color{62, 166, 178, 255};
        default: return MAGENTA;
    }
}

void countPixels()
{
    for (int i = 0; i < NUM_COLORS; i++)
        counts[i] = 0;

    for (int r = 0; r < ROWS; r++)
    {
        for (int c = 0; c < COLS; c++)
        {
            int code = art[r][c];
            if (code >= 0 && code < NUM_COLORS)
                counts[code]++;
        }
    }

    totalCells = ROWS * COLS;
    artPixels  = totalCells - counts[0];

    colorsUsed = 0;
    maxCount   = 0;
    topArtColor = 1;
    for (int i = 0; i < NUM_COLORS; i++)
    {
        if (counts[i] > 0)
            colorsUsed++;
        if (counts[i] > maxCount)
            maxCount = counts[i];
        if (i > 0 && counts[i] > counts[topArtColor])
            topArtColor = i;
    }
}

void drawPanel(int x, int y, int w, int h)
{
    DrawRectangle(x, y, w, h, PANEL_BG);
    DrawRectangleLinesEx(Rectangle{(float)x, (float)y, (float)w, (float)h}, 2, BORDER);
}

void drawHeader(int x, int y, int w, int h)
{
    drawPanel(x, y, w, h);
    DrawText(title.c_str(), x + 20, y + 9, 30, TEXT_MAIN);
    DrawText(theme.c_str(), x + 20, y + 41, 20, ACCENT);
}

void drawCanvas(int x, int y, int w, int h)
{
    drawPanel(x, y, w, h);

    string label = to_string(ROWS) + "x" + to_string(COLS) + " PIXEL ART CANVAS";
    int labelW = MeasureText(label.c_str(), 20);
    DrawText(label.c_str(), x + (w - labelW) / 2, y + 10, 20, TEXT_DIM);

    int gridX = x + CANVAS_PAD;
    int gridY = y + CANVAS_TOP;

    for (int r = 0; r < ROWS; r++)
    {
        for (int c = 0; c < COLS; c++)
        {
            int cellX = gridX + c * CELL;
            int cellY = gridY + r * CELL;
            DrawRectangle(cellX, cellY, CELL, CELL, getColor(art[r][c]));
            DrawRectangleLines(cellX, cellY, CELL, CELL, GRID_LINE);
        }
    }

    DrawRectangleLines(gridX - 1, gridY - 1, COLS * CELL + 2, ROWS * CELL + 2, BORDER);
}

void drawLegend(int x, int y, int w, int h)
{
    drawPanel(x, y, w, h);

    DrawText("COLOR LEGEND", x + 20, y + 14, 20, TEXT_MAIN);
    DrawLine(x + 20, y + 42, x + w - 20, y + 42, BORDER);

    int barX = x + 252;

    for (int i = 0; i < NUM_COLORS; i++)
    {
        int rowY = y + LEGEND_TOP + i * ROW_H;

        DrawRectangle(x + 20, rowY, 20, 20, getColor(i));
        DrawRectangleLines(x + 20, rowY, 20, 20, TEXT_DIM);

        string name = to_string(i) + " - " + colorNames[i];
        DrawText(name.c_str(), x + 52, rowY, 20, TEXT_MAIN);

        int barW = 0;
        if (maxCount > 0)
            barW = counts[i] * BAR_MAX / maxCount;
        if (counts[i] > 0 && barW < 2)
            barW = 2;
        DrawRectangle(barX, rowY + 5, BAR_MAX, 10, BAR_TRACK);
        DrawRectangle(barX, rowY + 5, barW, 10, getColor(i));
        DrawRectangleLines(barX, rowY + 5, BAR_MAX, 10, BORDER);

        string countText = to_string(counts[i]) + " px";
        int countW = MeasureText(countText.c_str(), 20);
        DrawText(countText.c_str(), x + w - 20 - countW, rowY, 20, ACCENT);
    }

    int statY = y + LEGEND_TOP + NUM_COLORS * ROW_H + 6;
    DrawLine(x + 20, statY, x + w - 20, statY, BORDER);

    string line1 = "Total Grid Cells: " + to_string(totalCells);
    string line2 = "Artwork Pixels (1-" + to_string(NUM_COLORS - 1) + "): " + to_string(artPixels);
    string line3 = "Colors Used: " + to_string(colorsUsed) + " of " + to_string(NUM_COLORS);
    string line4 = "Top Art Color: " + colorNames[topArtColor] + " (" + to_string(counts[topArtColor]) + " px)";

    DrawText(line1.c_str(), x + 20, statY + 12, 20, TEXT_DIM);
    DrawText(line2.c_str(), x + 20, statY + 38, 20, TEXT_DIM);
    DrawText(line3.c_str(), x + 20, statY + 64, 20, TEXT_DIM);
    DrawText(line4.c_str(), x + 20, statY + 90, 20, TEXT_DIM);
}

void drawFooter(int x, int y, int w, int h)
{
    drawPanel(x, y, w, h);

    string info = "Student: " + studentName + "  |  Reg No: " + regNo + "  |  Section: " + section;
    int textY = y + (h - 20) / 2;
    DrawText(info.c_str(), x + 20, textY, 20, TEXT_DIM);

    int labelW = MeasureText(cardLabel.c_str(), 20);
    DrawText(cardLabel.c_str(), x + w - 20 - labelW, textY, 20, ACCENT);
}

int main()
{
    countPixels();

    int canvasW = COLS * CELL + 2 * CANVAS_PAD;
    int canvasH = CANVAS_TOP + ROWS * CELL + CANVAS_PAD;

    int screenW = 2 * MARGIN + 2 * PAD + canvasW + GAP + LEGEND_W;
    int screenH = 2 * MARGIN + 2 * PAD + HEADER_H + GAP + canvasH + GAP + FOOTER_H;

    int innerX = MARGIN + PAD;
    int innerW = screenW - 2 * innerX;

    int headerY = MARGIN + PAD;
    int middleY = headerY + HEADER_H + GAP;
    int legendX = innerX + canvasW + GAP;
    int footerY = middleY + canvasH + GAP;

    string windowTitle = "Pixel Art Gallery Card - " + title + "   (press S to save output.png)";
    InitWindow(screenW, screenH, windowTitle.c_str());
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(WINDOW_BG);

        DrawRectangleLinesEx(Rectangle{(float)MARGIN, (float)MARGIN,
                                       (float)(screenW - 2 * MARGIN), (float)(screenH - 2 * MARGIN)},
                             2, BORDER);

        drawHeader(innerX, headerY, innerW, HEADER_H);
        drawCanvas(innerX, middleY, canvasW, canvasH);
        drawLegend(legendX, middleY, LEGEND_W, canvasH);
        drawFooter(innerX, footerY, innerW, FOOTER_H);

        EndDrawing();

        if (IsKeyPressed(KEY_S))
        {
            TakeScreenshot("output.png");
            SetWindowTitle("Saved output.png!");
        }
    }

    CloseWindow();
    return 0;
}
