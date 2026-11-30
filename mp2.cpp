#define _USE_MATH_DEFINES

#include <windows.h>
#include <objidl.h>
#include <windowsx.h>
#include <mmsystem.h>
#include <gdiplus.h>
#include <commctrl.h>
#include <shellapi.h>
#include <shlobj.h>
#include <psapi.h>
#include <tlhelp32.h>
#include <wininet.h>
#include <dwmapi.h>
#include <uxtheme.h>
#include <d3d9.h>
#include <d3d11.h>
#include <dxgi.h>
#include <dsound.h>
#include <xaudio2.h>
#include <mmdeviceapi.h>
#include <audioclient.h>
#include <cmath>
#include <ctime>
#include <cstdlib>
#include <cstdio>
#include <cstring>
#include <cstdint>
#include <climits>
#include <cfloat>
#include <vector>
#include <string>
#include <array>
#include <list>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>
#include <numeric>
#include <functional>
#include <random>
#include <chrono>
#include <thread>
#include <mutex>
#include <atomic>
#include <iostream>
#include <fstream>
#include <sstream>

#pragma comment(lib, "winmm.lib")
#pragma comment(lib, "gdiplus.lib")
#pragma comment(lib, "gdi32.lib")
#pragma comment(lib, "user32.lib")
#pragma comment(lib, "kernel32.lib")
#pragma comment(lib, "advapi32.lib")
#pragma comment(lib, "shell32.lib")
#pragma comment(lib, "ole32.lib")
#pragma comment(lib, "oleaut32.lib")
#pragma comment(lib, "uuid.lib")
#pragma comment(lib, "comctl32.lib")
#pragma comment(lib, "msimg32.lib")
#pragma comment(lib, "psapi.lib")
#pragma comment(lib, "dwmapi.lib")
#pragma comment(lib, "uxtheme.lib")
#pragma comment(lib, "wininet.lib")
#pragma comment(lib, "d3d9.lib")
#pragma comment(lib, "d3d11.lib")
#pragma comment(lib, "dxgi.lib")
#pragma comment(lib, "dsound.lib")

#pragma warning(disable : 4996)
#pragma warning(disable : 4244)
#pragma warning(disable : 4305)
#pragma warning(disable : 4018)
#pragma warning(disable : 4101)
#pragma warning(disable : 4838)
#pragma warning(disable : 4309)

using namespace Gdiplus;

VOID WINAPI Sound1() {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 8000, 8000, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    DWORD bufferSize = 8000 * 30;
    char* buffer = (char*)VirtualAlloc(0, bufferSize, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    if (buffer != NULL) {
        for (DWORD t = 0; t < bufferSize; ++t) {
            buffer[t] = static_cast<char>((((9 * t) & (t >> 4)) | ((5 * t) & (t >> 7)) | ((3 * t) & (t >> 10))));
        }
        WAVEHDR header = { buffer, bufferSize, 0, 0, 0, 0, 0, 0 };
        waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
        while (!(header.dwFlags & WHDR_DONE)) {
            Sleep(10);
        }
        waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        VirtualFree(buffer, 0, MEM_RELEASE);
    }
    waveOutReset(hWaveOut);
    waveOutClose(hWaveOut);
}
VOID WINAPI Sound2() {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 11025, 11025, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    DWORD bufferSize = 11025 * 30;
    char* buffer = (char*)VirtualAlloc(0, bufferSize, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    if (buffer != NULL) {
        for (DWORD t = 0; t < bufferSize; ++t) {
            buffer[t] = static_cast<char>(t ^ (t & t >> 10) + t);
        }
        WAVEHDR header = { buffer, bufferSize, 0, 0, 0, 0, 0, 0 };
        waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
        while (!(header.dwFlags & WHDR_DONE)) {
            Sleep(10);
        }
        waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        VirtualFree(buffer, 0, MEM_RELEASE);
    }
    waveOutReset(hWaveOut);
    waveOutClose(hWaveOut);
}
VOID WINAPI Sound3() {
    PlaySoundW(MAKEINTRESOURCEW(101), GetModuleHandleW(NULL), SND_RESOURCE | SND_ASYNC);
    Sleep(30000);
    PlaySoundW(NULL, NULL, 0);
}
VOID WINAPI Sound4() {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 8000, 8000, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    DWORD bufferSize = 8000 * 30;
    char* buffer = (char*)VirtualAlloc(0, bufferSize, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    if (buffer != NULL) {
        for (DWORD t = 0; t < bufferSize; ++t) {
            buffer[t] = static_cast<char>(t * (t ^ t + 1 ^ (t - 1280 ^ t) >> 10));
        }
        WAVEHDR header = { buffer, bufferSize, 0, 0, 0, 0, 0, 0 };
        waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
        while (!(header.dwFlags & WHDR_DONE)) {
            Sleep(10);
        }
        waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        VirtualFree(buffer, 0, MEM_RELEASE);
    }
    waveOutReset(hWaveOut);
    waveOutClose(hWaveOut);
}
VOID WINAPI Sound5() {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 8000, 8000, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    DWORD bufferSize = 8000 * 30;
    char* buffer = (char*)VirtualAlloc(0, bufferSize, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    if (buffer != NULL) {
        for (DWORD t = 0; t < bufferSize; ++t) {
            buffer[t] = static_cast<char>((t * ((t / 2 >> 10 | t % 16 * t >> 8) & 8 * t >> 12 & 18) | -(t / 16) + 128));
        }
        WAVEHDR header = { buffer, bufferSize, 0, 0, 0, 0, 0, 0 };
        waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
        while (!(header.dwFlags & WHDR_DONE)) {
            Sleep(10);
        }
        waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        VirtualFree(buffer, 0, MEM_RELEASE);
    }
    waveOutReset(hWaveOut);
    waveOutClose(hWaveOut);
}
VOID WINAPI Sound6() {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 8000, 8000, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    DWORD bufferSize = 8000 * 30;
    char* buffer = (char*)VirtualAlloc(0, bufferSize, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    if (buffer != NULL) {
        for (DWORD t = 0; t < bufferSize; ++t) {
            buffer[t] = static_cast<char>(((~t >> 2) * ((127 & t * (7 & t >> 10)) < (245 & t * (2 + (5 & t >> 14))))));
        }
        WAVEHDR header = { buffer, bufferSize, 0, 0, 0, 0, 0, 0 };
        waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
        while (!(header.dwFlags & WHDR_DONE)) {
            Sleep(10);
        }
        waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        VirtualFree(buffer, 0, MEM_RELEASE);
    }
    waveOutReset(hWaveOut);
    waveOutClose(hWaveOut);
}
VOID WINAPI Sound7() {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 11025, 11025, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    DWORD bufferSize = 11025 * 30;
    char* buffer = (char*)VirtualAlloc(0, bufferSize, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    if (buffer != NULL) {
        for (DWORD t = 0; t < bufferSize; ++t) {
            buffer[t] = static_cast<char>((t * (0xCA98 >> (t >> 9 & 14) & 15)));
        }
        WAVEHDR header = { buffer, bufferSize, 0, 0, 0, 0, 0, 0 };
        waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
        while (!(header.dwFlags & WHDR_DONE)) {
            Sleep(10);
        }
        waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        VirtualFree(buffer, 0, MEM_RELEASE);
    }
    waveOutReset(hWaveOut);
    waveOutClose(hWaveOut);
}
VOID WINAPI Sound8() {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 8000, 8000, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    DWORD bufferSize = 8000 * 30;
    char* buffer = (char*)VirtualAlloc(0, bufferSize, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    if (buffer != NULL) {
        for (DWORD t = 0; t < bufferSize; ++t) {
            buffer[t] = static_cast<char>((t * (0xCA98 >> (t >> 9 & 14) & 15)) | t >> 3);
        }
        WAVEHDR header = { buffer, bufferSize, 0, 0, 0, 0, 0, 0 };
        waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
        while (!(header.dwFlags & WHDR_DONE)) {
            Sleep(10);
        }
        waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        VirtualFree(buffer, 0, MEM_RELEASE);
    }
    waveOutReset(hWaveOut);
    waveOutClose(hWaveOut);
}
VOID WINAPI Sound9() {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 11025, 11025, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    DWORD bufferSize = 11025 * 30;
    char* buffer = (char*)VirtualAlloc(0, bufferSize, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    if (buffer != NULL) {
        for (DWORD t = 0; t < bufferSize; ++t) {
            buffer[t] = static_cast<char>((t * (0xCA98 >> (t >> 9 & 14) & 15)) | t >> 8);
        }
        WAVEHDR header = { buffer, bufferSize, 0, 0, 0, 0, 0, 0 };
        waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
        while (!(header.dwFlags & WHDR_DONE)) {
            Sleep(10);
        }
        waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
        VirtualFree(buffer, 0, MEM_RELEASE);
    }
    waveOutReset(hWaveOut);
    waveOutClose(hWaveOut);
}
DWORD WINAPI Payload1(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    while (true) {
        HDC hdc = GetDC(NULL);
        int shake = (rand() % 30) - 15;
        StretchBlt(hdc, shake, shake, w - shake * 2, h - shake * 2, hdc, 0, 0, w, h, 0x999999);
        ReleaseDC(NULL, hdc);
        Sleep(10);
    }
    return 0;
}
DWORD WINAPI Snake(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    while (true) {
        HDC hdc = GetDC(NULL);
        for (int i = 0; i < 15; i++) {
            int x = rand() % (w - 32);
            int y = rand() % (h - 32);
            int dx = (rand() % 11) - 5;
            int dy = (rand() % 11) - 5;
            BitBlt(hdc, x, y, 32, 32, hdc, x + dx, y + dy, SRCCOPY);
        }
        ReleaseDC(NULL, hdc);
        Sleep(10);
    }
    return 0;
}
DWORD WINAPI Payload2(LPVOID lpParam) {
    HWND hWnd = GetDesktopWindow();
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);

    BITMAPINFO bmi = { 0 };
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = w;
    bmi.bmiHeader.biHeight = h;
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 24;
    bmi.bmiHeader.biCompression = BI_RGB;

    BYTE* pixels = nullptr;

    while (true) {
        HDC hdc = GetDC(NULL);
        HDC hdcMem = CreateCompatibleDC(hdc);
        HBITMAP hBitmap = CreateDIBSection(hdc, &bmi, DIB_RGB_COLORS, (void**)&pixels, NULL, 0);
        SelectObject(hdcMem, hBitmap);

        BitBlt(hdcMem, 0, 0, w, h, hdc, 0, 0, SRCCOPY);

        for (int i = 0; i < w * h; i++) {
            int offset = i * 3;
            char x = (char)(i % w);
            char idx = (char)i;

            pixels[offset + 2] += (char)(i / h) - x;
            pixels[offset + 1] += idx - x;
            pixels[offset] += idx - x;
        }

        BitBlt(hdc, 0, 0, w, h, hdcMem, 0, 0, SRCERASE);

        ReleaseDC(NULL, hdc);
        DeleteDC(hdcMem);
        DeleteObject(hBitmap);
    }
    return 0;
}

DWORD WINAPI WhiteScreen(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    while (true) {
        HDC hdc = GetDC(NULL);
        BitBlt(hdc, 0, 0, w, h, hdc, 0, 0, 0x999999);
        ReleaseDC(NULL, hdc);
        Sleep(10);
    }
    return 0;
}
DWORD WINAPI Payload3(LPVOID lpParam) {
    int offset = 0;
    DWORD startTime = GetTickCount();

    while (true) {
        HDC hdc = GetDC(NULL);
        int cx = GetSystemMetrics(SM_CXSCREEN);
        int cy = GetSystemMetrics(SM_CYSCREEN);

        HDC hdcMem = CreateCompatibleDC(hdc);
        HBITMAP hBitmap = CreateCompatibleBitmap(hdc, cx, cy);
        SelectObject(hdcMem, hBitmap);

        BitBlt(hdcMem, 0, 0, cx, cy, hdc, 0, 0, SRCCOPY);

        DWORD currentTime = GetTickCount();
        int x = offset + (currentTime - startTime) / 50;

        BitBlt(hdc, 0, 0, cx - x, cy, hdcMem, x, 0, SRCCOPY);
        BitBlt(hdc, cx - x, 0, x, cy, hdcMem, 0, 0, SRCCOPY);

        if (x >= cx) {
            startTime = currentTime;
            offset = 0;
        }
        else {
            offset = x;
        }

        ReleaseDC(NULL, hdc);
        DeleteDC(hdcMem);
        DeleteObject(hBitmap);
        Sleep(10);
    }
    return 0;
}

DWORD WINAPI ball(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    int size = 100;
    int x = rand() % (w - size);
    int y = rand() % (h - size);
    int vx = 5;
    int vy = 5;
    float hue = 0.0f;

    while (true) {
        HDC hdc = GetDC(NULL);

        float s = 1.0f;
        float v = 1.0f;
        float c = v * s;
        float m = v - c;
        float xCol = c * (1.0f - fabsf(fmodf(hue / 60.0f, 2.0f) - 1.0f));
        float r1 = 0, g1 = 0, b1 = 0;

        if (hue < 60) { r1 = c; g1 = xCol; b1 = 0; }
        else if (hue < 120) { r1 = xCol; g1 = c; b1 = 0; }
        else if (hue < 180) { r1 = 0; g1 = c; b1 = xCol; }
        else if (hue < 240) { r1 = 0; g1 = xCol; b1 = c; }
        else if (hue < 300) { r1 = xCol; g1 = 0; b1 = c; }
        else { r1 = c; g1 = 0; b1 = xCol; }

        BYTE r = (BYTE)((r1 + m) * 255.0f);
        BYTE g = (BYTE)((g1 + m) * 255.0f);
        BYTE b = (BYTE)((b1 + m) * 255.0f);

        HBRUSH brush = CreateSolidBrush(RGB(r, g, b));
        HPEN pen = CreatePen(PS_SOLID, 1, RGB(0, 0, 0));
        HGDIOBJ oldBrush = SelectObject(hdc, brush);
        HGDIOBJ oldPen = SelectObject(hdc, pen);

        Ellipse(hdc, x, y, x + size, y + size);

        SelectObject(hdc, oldBrush);
        SelectObject(hdc, oldPen);
        DeleteObject(brush);
        DeleteObject(pen);
        ReleaseDC(NULL, hdc);

        x += vx;
        y += vy;

        if (x <= 0) { x = 0; vx = -vx; }
        if (x + size >= w) { x = w - size; vx = -vx; }
        if (y <= 0) { y = 0; vy = -vy; }
        if (y + size >= h) { y = h - size; vy = -vy; }

        hue += 2.0f;
        if (hue >= 360.0f) hue -= 360.0f;

        Sleep(10);
    }
    return 0;
}
DWORD WINAPI Payload4(LPVOID lpParam) {
    int w = GetSystemMetrics(0);
    int h_dim = GetSystemMetrics(1);
    RGBQUAD* data = (RGBQUAD*)VirtualAlloc(0, (w * h_dim + w) * sizeof(RGBQUAD), MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    int r = 2, g = 1, b = 4;
    HDC hdc, hdcMem;
    HBITMAP hbm;

    while (true) {
        hdc = GetDC(NULL);
        HBRUSH hBrush = CreateSolidBrush((rand() % 0xff) << 16 | (rand() % 0xff) << 8 | (rand() % 0xff));
        HGDIOBJ oldBrush = SelectObject(hdc, hBrush);
        BitBlt(hdc, rand() % 2, rand() % 2, w, h_dim, hdc, rand() % 2, rand() % 2, 0xac010e);
        SelectObject(hdc, oldBrush);
        DeleteObject(hBrush);

        hdcMem = CreateCompatibleDC(hdc);
        hbm = CreateBitmap(w, h_dim, 1, 32, data);
        SelectObject(hdcMem, hbm);
        BitBlt(hdcMem, 0, 0, w, h_dim, hdc, 0, 0, SRCCOPY);
        GetBitmapBits(hbm, w * h_dim * 4, data);

        for (int i = 0; w * h_dim > i; i++) {
            int v = 1 + rand() % 13;
            int offset = i + v + (w * 2) + 2;
            if (offset < w * h_dim) {
                ((BYTE*)(data + i))[r] = ((BYTE*)(data + offset))[r] + 5;
                ((BYTE*)(data + i))[g] = ((BYTE*)(data + offset))[g] + 5;
                ((BYTE*)(data + i))[b] = ((BYTE*)(data + offset))[b] + 5;
            }
        }

        SetBitmapBits(hbm, w * h_dim * 4, data);
        BitBlt(hdc, 0, 0, w, h_dim, hdcMem, 0, 0, SRCCOPY);
        DeleteObject(hbm);
        DeleteDC(hdcMem);
        ReleaseDC(NULL, hdc);
        Sleep(10);
    }
    return 0;
}
DWORD WINAPI Payload5(LPVOID lpParam) {
    HWND wnd = GetDesktopWindow();
    int sw = GetSystemMetrics(0), sh = GetSystemMetrics(1);
    double angleX = 0;
    double angleY = 0;

    for (;;) {
        HDC hdc = GetDC(0);

        for (int i = 0; i < sh; i += 2) {
            int shiftX = tan(angleX) * 30;
            BitBlt(hdc, 0, i, sw, 2, hdc, shiftX, i, SRCCOPY);
            angleX += M_PI / 40;
        }

        for (int i = 0; i < sw; i += 2) {
            int shiftY = tan(angleY) * 30;
            BitBlt(hdc, i, 0, 2, sh, hdc, i, shiftY, SRCCOPY);
            angleY += M_PI / 40;
        }

        HBRUSH hBrush = CreateSolidBrush(RGB(rand() % 255, rand() % 255, rand() % 255));
        HGDIOBJ oldBrush = SelectObject(hdc, hBrush);

        StretchBlt(hdc, 0, 0, sw + rand() % 50, sh, hdc, 0, 0, sw + rand() % 50, sh, 0xac010e);
        StretchBlt(hdc, 0, 0, sw, sh + rand() % 50, hdc, 0, 0, sw, sh + rand() % 50, 0xac010e);
        StretchBlt(hdc, rand() % 20 - 10, rand() % 20 - 10, sw - 20 + rand() % 40, sh - 20 + rand() % 40, hdc, 0, 0, sw, sh, 0xac010e);

        SelectObject(hdc, oldBrush);
        DeleteObject(hBrush);

        if ((rand() % 100 + 1) % 50 == 0) InvalidateRect(0, 0, 0);
        ReleaseDC(wnd, hdc);
        Sleep(10);
    }
    return 0;
}

DWORD WINAPI Train(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    while (true) {
        HDC hdc = GetDC(NULL);
        HDC hdcMem = CreateCompatibleDC(hdc);
        HBITMAP hBitmap = CreateCompatibleBitmap(hdc, w, h);
        HGDIOBJ oldBmp = SelectObject(hdcMem, hBitmap);

        BitBlt(hdcMem, 0, 0, w, h, hdc, 0, 0, SRCCOPY);

        int dx = 15;
        int dy = 10;

        BitBlt(hdc, dx, dy, w - dx, h - dy, hdcMem, 0, 0, SRCCOPY);
        BitBlt(hdc, 0, dy, dx, h - dy, hdcMem, w - dx, 0, SRCCOPY);
        BitBlt(hdc, dx, 0, w - dx, dy, hdcMem, 0, h - dy, SRCCOPY);
        BitBlt(hdc, 0, 0, dx, dy, hdcMem, w - dx, h - dy, SRCCOPY);

        SelectObject(hdcMem, oldBmp);
        DeleteObject(hBitmap);
        DeleteDC(hdcMem);
        ReleaseDC(NULL, hdc);
        Sleep(10);
    }
    return 0;
}
DWORD WINAPI Payload6(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    int miniW = w / 3;
    int miniH = h / 3;
    int x = rand() % (w - miniW);
    int y = rand() % (h - miniH);
    int vx = 8;
    int vy = 8;

    while (true) {
        HDC hdc = GetDC(NULL);
        HDC hdcMem = CreateCompatibleDC(hdc);
        HBITMAP hBitmap = CreateCompatibleBitmap(hdc, w, h);
        HGDIOBJ oldBmp = SelectObject(hdcMem, hBitmap);

        BitBlt(hdcMem, 0, 0, w, h, hdc, 0, 0, SRCCOPY);

        StretchBlt(hdc, -10, -10, w + 20, h + 20, hdcMem, 0, 0, w, h, SRCINVERT);
        StretchBlt(hdc, x, y, miniW, miniH, hdcMem, 0, 0, w, h, SRCINVERT);

        x += vx;
        y += vy;

        if (x <= 0) { x = 0; vx = -vx; }
        if (x + miniW >= w) { x = w - miniW; vx = -vx; }
        if (y <= 0) { y = 0; vy = -vy; }
        if (y + miniH >= h) { y = h - miniH; vy = -vy; }

        SelectObject(hdcMem, oldBmp);
        DeleteObject(hBitmap);
        DeleteDC(hdcMem);
        ReleaseDC(NULL, hdc);
        Sleep(10);
    }
    return 0;
}

DWORD WINAPI Error(LPVOID lpParam) {
    HICON hError = LoadIcon(NULL, IDI_ERROR);
    double angle = 0.0;
    int radius = 80;
    int count = 8;

    while (true) {
        POINT pt;
        GetCursorPos(&pt);
        HDC hdc = GetDC(NULL);

        for (int i = 0; i < count; i++) {
            double a = angle + (2.0 * M_PI * i) / count;
            int ix = pt.x + (int)(cos(a) * radius) - 16;
            int iy = pt.y + (int)(sin(a) * radius) - 16;
            DrawIcon(hdc, ix, iy, hError);
        }

        ReleaseDC(NULL, hdc);
        angle += 0.15;
        if (angle >= 2.0 * M_PI) angle -= 2.0 * M_PI;
        Sleep(10);
    }
    return 0;
}
DWORD WINAPI Payload7(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);

    BITMAPINFO bmi = { 0 };
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = w;
    bmi.bmiHeader.biHeight = h;
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;

    DWORD* pixels = nullptr;

    while (true) {
        HDC hdc = GetDC(NULL);
        HDC hdcMem = CreateCompatibleDC(hdc);
        HBITMAP hBitmap = CreateDIBSection(hdc, &bmi, DIB_RGB_COLORS, (void**)&pixels, NULL, 0);
        HGDIOBJ oldBmp = SelectObject(hdcMem, hBitmap);

        for (int i = 0; i < w * h; i++) {
            BYTE v = rand() % 256;
            pixels[i] = RGB(v, v, v);
        }

        BitBlt(hdc, 0, 0, w, h, hdcMem, 0, 0, SRCINVERT);

        SelectObject(hdcMem, oldBmp);
        DeleteObject(hBitmap);
        DeleteDC(hdcMem);
        ReleaseDC(NULL, hdc);
        Sleep(10);
    }
    return 0;
}

DWORD WINAPI ball2(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    int size = 100;
    int x = rand() % (w - size);
    int y = rand() % (h - size);
    int vx = 6;
    int vy = 6;

    while (true) {
        HDC hdc = GetDC(NULL);
        HBRUSH brush = CreateSolidBrush(RGB(255, 0, 0));
        HPEN pen = CreatePen(PS_SOLID, 1, RGB(0, 0, 0));
        HGDIOBJ oldBrush = SelectObject(hdc, brush);
        HGDIOBJ oldPen = SelectObject(hdc, pen);

        Ellipse(hdc, x, y, x + size, y + size);

        SelectObject(hdc, oldBrush);
        SelectObject(hdc, oldPen);
        DeleteObject(brush);
        DeleteObject(pen);
        ReleaseDC(NULL, hdc);

        x += vx;
        y += vy;

        if (x <= 0) { x = 0; vx = -vx; }
        if (x + size >= w) { x = w - size; vx = -vx; }
        if (y <= 0) { y = 0; vy = -vy; }
        if (y + size >= h) { y = h - size; vy = -vy; }

        Sleep(10);
    }
    return 0;
}
typedef struct {
    FLOAT h;
    FLOAT s;
    FLOAT l;
} HSL;

namespace Colors {
    HSL rgb2hsl(RGBQUAD rgb) {
        HSL hsl;
        BYTE r = rgb.rgbRed;
        BYTE g = rgb.rgbGreen;
        BYTE b = rgb.rgbBlue;

        FLOAT _r = (FLOAT)r / 255.f;
        FLOAT _g = (FLOAT)g / 255.f;
        FLOAT _b = (FLOAT)b / 255.f;

        FLOAT rgbMin = min(min(_r, _g), _b);
        FLOAT rgbMax = max(max(_r, _g), _b);

        FLOAT fDelta = rgbMax - rgbMin;
        FLOAT deltaR;
        FLOAT deltaG;
        FLOAT deltaB;

        FLOAT h = 0.f;
        FLOAT s = 0.f;
        FLOAT l = (FLOAT)((rgbMax + rgbMin) / 2.f);

        if (fDelta != 0.f) {
            s = l < .5f ? (FLOAT)(fDelta / (rgbMax + rgbMin)) : (FLOAT)(fDelta / (2.f - rgbMax - rgbMin));
            deltaR = (FLOAT)(((rgbMax - _r) / 6.f + (fDelta / 2.f)) / fDelta);
            deltaG = (FLOAT)(((rgbMax - _g) / 6.f + (fDelta / 2.f)) / fDelta);
            deltaB = (FLOAT)(((rgbMax - _b) / 6.f + (fDelta / 2.f)) / fDelta);

            if (_r == rgbMax) h = deltaB - deltaG;
            else if (_g == rgbMax) h = (1.f / 3.f) + deltaR - deltaB;
            else if (_b == rgbMax) h = (2.f / 3.f) + deltaG - deltaR;
            if (h < 0.f) h += 1.f;
            if (h > 1.f) h -= 1.f;
        }

        hsl.h = h;
        hsl.s = s;
        hsl.l = l;
        return hsl;
    }

    RGBQUAD hsl2rgb(HSL hsl) {
        RGBQUAD rgb;

        FLOAT r = hsl.l;
        FLOAT g = hsl.l;
        FLOAT b = hsl.l;

        FLOAT h = hsl.h;
        FLOAT sl = hsl.s;
        FLOAT l = hsl.l;
        FLOAT v = (l <= .5f) ? (l * (1.f + sl)) : (l + sl - l * sl);

        FLOAT m;
        FLOAT sv;
        FLOAT fract;
        FLOAT vsf;
        FLOAT mid1;
        FLOAT mid2;

        INT sextant;

        if (v > 0.f) {
            m = l + l - v;
            sv = (v - m) / v;
            h *= 6.f;
            sextant = (INT)h;
            fract = h - sextant;
            vsf = v * sv * fract;
            mid1 = m + vsf;
            mid2 = v - vsf;

            switch (sextant) {
            case 0: r = v; g = mid1; b = m; break;
            case 1: r = mid2; g = v; b = m; break;
            case 2: r = m; g = v; b = mid1; break;
            case 3: r = m; g = mid2; b = v; break;
            case 4: r = mid1; g = m; b = v; break;
            case 5: r = v; g = m; b = mid2; break;
            }
        }

        rgb.rgbRed = (BYTE)(r * 255.f);
        rgb.rgbGreen = (BYTE)(g * 255.f);
        rgb.rgbBlue = (BYTE)(b * 255.f);
        rgb.rgbReserved = 0;

        return rgb;
    }
}

DWORD WINAPI Payload8(LPVOID lpParam) {
    HDC hdc = GetDC(NULL);
    HDC hdcCopy = CreateCompatibleDC(hdc);
    int w = GetSystemMetrics(0);
    int h = GetSystemMetrics(1);
    BITMAPINFO bmpi = { 0 };
    HBITMAP bmp;

    bmpi.bmiHeader.biSize = sizeof(bmpi);
    bmpi.bmiHeader.biWidth = w;
    bmpi.bmiHeader.biHeight = h;
    bmpi.bmiHeader.biPlanes = 1;
    bmpi.bmiHeader.biBitCount = 32;
    bmpi.bmiHeader.biCompression = BI_RGB;

    RGBQUAD* rgbquad = NULL;
    HSL hslcolor;

    bmp = CreateDIBSection(hdc, &bmpi, DIB_RGB_COLORS, (void**)&rgbquad, NULL, 0);
    SelectObject(hdcCopy, bmp);
    ReleaseDC(NULL, hdc);

    INT i = 0;

    while (1) {
        hdc = GetDC(NULL);
        StretchBlt(hdcCopy, 0, 0, w, h, hdc, 0, 0, w, h, SRCCOPY);

        RGBQUAD rgbquadCopy;

        for (int x = 0; x < w; x++) {
            for (int y = 0; y < h; y++) {
                int index = y * w + x;

                FLOAT fx = (x ^ (x + y)) + (i * 4);

                rgbquadCopy = rgbquad[index];

                hslcolor = Colors::rgb2hsl(rgbquadCopy);
                hslcolor.h = fmod(fx / 300.f + y / h * .1f, 1.f);

                rgbquad[index] = Colors::hsl2rgb(hslcolor);
            }
        }

        i++;
        StretchBlt(hdc, 0, 0, w, h, hdcCopy, 0, 0, w, h, SRCCOPY);
        ReleaseDC(NULL, hdc);
    }

    return 0x00;
}
DWORD WINAPI Payload9(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);

    BITMAPINFO bmi = { 0 };
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = w;
    bmi.bmiHeader.biHeight = h;
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;

    DWORD* pixels = nullptr;
    float hue = 0.0f;

    while (true) {
        HDC hdc = GetDC(NULL);

        float s = 1.0f;
        float v = 1.0f;
        float c = v * s;
        float m = v - c;
        float xCol = c * (1.0f - fabsf(fmodf(hue / 60.0f, 2.0f) - 1.0f));
        float r1 = 0, g1 = 0, b1 = 0;

        if (hue < 60) { r1 = c; g1 = xCol; b1 = 0; }
        else if (hue < 120) { r1 = xCol; g1 = c; b1 = 0; }
        else if (hue < 180) { r1 = 0; g1 = c; b1 = xCol; }
        else if (hue < 240) { r1 = 0; g1 = xCol; b1 = c; }
        else if (hue < 300) { r1 = xCol; g1 = 0; b1 = c; }
        else { r1 = c; g1 = 0; b1 = xCol; }

        BYTE r = (BYTE)((r1 + m) * 255.0f);
        BYTE g = (BYTE)((g1 + m) * 255.0f);
        BYTE b = (BYTE)((b1 + m) * 255.0f);

        HBRUSH hBrush = CreateSolidBrush(RGB(r, g, b));
        HGDIOBJ oldBrush = SelectObject(hdc, hBrush);
        PatBlt(hdc, 0, 0, w, h, PATINVERT);
        SelectObject(hdc, oldBrush);
        DeleteObject(hBrush);

        for (int i = 0; i < 20; i++) {
            int rx = rand() % w;
            int rw = 10 + rand() % 50;
            int dy = 5 + rand() % 15;
            BitBlt(hdc, rx, dy, rw, h - dy, hdc, rx, 0, SRCCOPY);
        }

        HDC hdcMem = CreateCompatibleDC(hdc);
        HBITMAP hBitmap = CreateDIBSection(hdc, &bmi, DIB_RGB_COLORS, (void**)&pixels, NULL, 0);
        HGDIOBJ oldBmp = SelectObject(hdcMem, hBitmap);

        for (int i = 0; i < w * h; i++) {
            BYTE val = rand() % 256;
            pixels[i] = RGB(val, val, val);
        }

        BitBlt(hdc, 0, 0, w, h, hdcMem, 0, 0, 0x999999);

        SelectObject(hdcMem, oldBmp);
        DeleteObject(hBitmap);
        DeleteDC(hdcMem);
        ReleaseDC(NULL, hdc);

        hue += 5.0f;
        if (hue >= 360.0f) hue -= 360.0f;

        Sleep(10);
    }
    return 0;
}
int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nCmdShow) {
    if (MessageBoxA(NULL, "Run safety malware?", "mp2.exe", MB_YESNO | MB_ICONWARNING) == IDNO) {
        return 0;
    }
    if (MessageBoxA(NULL, "Are you sure? This is a not destroy pc", "mp2.exe", MB_YESNO | MB_ICONWARNING) == IDNO) {
        return 0;
    }

    GdiplusStartupInput gdiplusStartupInput;
    ULONG_PTR gdiplusToken;
    GdiplusStartup(&gdiplusToken, &gdiplusStartupInput, NULL);

    srand((unsigned int)time(NULL));

    HANDLE t1 = CreateThread(0, 0, Payload1, 0, 0, 0);
    HANDLE tSnake = CreateThread(0, 0, Snake, 0, 0, 0);
    Sound1();
    TerminateThread(t1, 0);
    TerminateThread(tSnake, 0);
    CloseHandle(t1);
    CloseHandle(tSnake);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE t2 = CreateThread(0, 0, Payload2, 0, 0, 0);
    HANDLE tWhite = CreateThread(0, 0, WhiteScreen, 0, 0, 0);
    Sound2();
    TerminateThread(t2, 0);
    TerminateThread(tWhite, 0);
    CloseHandle(t2);
    CloseHandle(tWhite);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE t3 = CreateThread(0, 0, Payload3, 0, 0, 0);
    HANDLE tBall = CreateThread(0, 0, ball, 0, 0, 0);
    Sound3();
    TerminateThread(t3, 0);
    TerminateThread(tBall, 0);
    CloseHandle(t3);
    CloseHandle(tBall);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE t4 = CreateThread(0, 0, Payload4, 0, 0, 0);
    HANDLE tTrain = CreateThread(0, 0, Train, 0, 0, 0);
    Sound4();
    TerminateThread(t4, 0);
    TerminateThread(tTrain, 0);
    CloseHandle(t4);
    CloseHandle(tTrain);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE t5 = CreateThread(0, 0, Payload4, 0, 0, 0);
    Sound5();
    TerminateThread(t5, 0);
    CloseHandle(t5);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE t6 = CreateThread(0, 0, Payload6, 0, 0, 0);
    HANDLE tError = CreateThread(0, 0, Error, 0, 0, 0);
    Sound6();
    TerminateThread(t6, 0);
    TerminateThread(tError, 0);
    CloseHandle(t6);
    CloseHandle(tError);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE t7 = CreateThread(0, 0, Payload7, 0, 0, 0);
    HANDLE tBall2 = CreateThread(0, 0, ball2, 0, 0, 0);
    Sound7();
    TerminateThread(t7, 0);
    CloseHandle(t7);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE t8 = CreateThread(0, 0, Payload8, 0, 0, 0);
    Sound8();
    TerminateThread(t8, 0);
    CloseHandle(t8);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE t9 = CreateThread(0, 0, Payload9, 0, 0, 0);
    Sound9();
    TerminateThread(t9, 0);
    TerminateThread(tBall2, 0);
    CloseHandle(t9);
    CloseHandle(tBall2);
    InvalidateRect(NULL, NULL, TRUE);

    GdiplusShutdown(gdiplusToken);
    return 0;
}
