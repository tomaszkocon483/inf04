package com.example.myapplication;

import android.os.Bundle;
import android.view.View;
import android.widget.Button;
import android.widget.TextView;

import androidx.activity.EdgeToEdge;
import androidx.appcompat.app.AppCompatActivity;
import androidx.core.graphics.Insets;
import androidx.core.view.ViewCompat;
import androidx.core.view.WindowInsetsCompat;

public class MainActivity extends AppCompatActivity {
    int ilosc = 0;
    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        EdgeToEdge.enable(this);
        setContentView(R.layout.activity_main);
        ViewCompat.setOnApplyWindowInsetsListener(findViewById(R.id.main), (v, insets) -> {
            Insets systemBars = insets.getInsets(WindowInsetsCompat.Type.systemBars());
            v.setPadding(systemBars.left, systemBars.top, systemBars.right, systemBars.bottom);
            return insets;
        });
        TextView ilosc_polubien = findViewById(R.id.ilosc_polubien);
        Button polub = findViewById(R.id.przycisk_polub);
        Button usun = findViewById(R.id.przycisk_usun);
        polub.setOnClickListener(new View.OnClickListener() {
            @Override
            public void onClick(View view) {
                ilosc+=1;
                ilosc_polubien.setText(ilosc+" polubień");
            }
        });
        usun.setOnClickListener(new View.OnClickListener() {
            @Override
            public void onClick(View view) {
                ilosc-=1;
                if (ilosc<0){
                    ilosc =0;
                }

                ilosc_polubien.setText(ilosc+" polubień");
            }
        });
    }
}